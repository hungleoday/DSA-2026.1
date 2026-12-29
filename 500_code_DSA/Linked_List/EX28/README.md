# Exercise 28: Move the Last Node to the Front

## 1. Đề bài

> **Linked List — 28. Move the Last Node to the Front**
>
> Move the last node of a linked list to the front without changing the order of the other nodes.

* **Input:**
  * Line 1: An integer `n` ($n \ge 0$), the number of nodes.
  * Line 2: The `n` values from head to tail. Omit this line for an empty list.
* **Output:** Print the updated list or `Empty` if it is empty.

---

## 2. Ý tưởng thuật toán

Ta cần tìm nút áp cuối để ngắt được liên kết với nút cuối. Nếu chỉ giữ địa chỉ nút cuối thì không thể đi ngược lại trong danh sách liên kết đơn.

1. Giữ nguyên danh sách nếu rỗng hoặc chỉ có một nút.
2. Duyệt đến khi `tmp->next->next == NULL`. Lúc này `tmp->next` là nút cuối.
3. Lưu nút cuối vào `last`, gán `tmp->next = NULL` rồi cho `last->next` trỏ về đầu cũ. Trả về `last`.

Độ phức tạp thời gian $O(n)$, bộ nhớ phụ $O(1)$.

---

## 3. Giải thích các hàm trong code

* **`create_Node, create_list`**: Cấp phát từng nút và nối vào cuối danh sách theo thứ tự nhập.
* **`print_list`**: Duyệt từ `head` đến `NULL` để in các giá trị.
* **`free_list`**: Lưu địa chỉ nút kế tiếp trước khi giải phóng nút hiện tại.
* **`move_last(Node* head)`**: Tách nút cuối và nối nó vào trước nút đầu.
* **`main()`**: Cập nhật `head` bằng kết quả của `move_last` rồi in danh sách.

---

## 4. Test Cases & Output

### Test Case 1: Năm nút
* **Input:**
```text
5
1 2 3 4 5
```
* **Output:**
```text
5 1 2 3 4
```

### Test Case 2: Hai nút
* **Input:**
```text
2
8 2
```
* **Output:**
```text
2 8
```

### Test Case 3: Chỉ có một nút
* **Input:**
```text
1
9
```
* **Output:**
```text
9
```
