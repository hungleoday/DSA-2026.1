# Exercise 7: Pop the First Node of a Linked List

## 1. Đề bài

> **Linked List — 7. Pop the First Node of a Linked List**
>
> Remove the first node and return its value.

* **Input:**
  * Line 1: An integer `n` ($n \ge 0$), the number of nodes.
  * Line 2: The `n` values from head to tail. Omit this line for an empty list.
* **Output:** Print the removed value and then the remaining list on a new line. An empty result is `Empty`. If the input is empty, print only `Empty`.

---

## 2. Ý tưởng thuật toán

Thao tác `pop` lấy giá trị ở đầu danh sách. Ta chỉ cần thay đổi con trỏ đầu, các nút phía sau giữ nguyên liên kết.

1. Kiểm tra danh sách rỗng trước khi truy cập nút đầu.
2. Giữ nút đầu trong `tmp`, lưu lại `tmp->data` và gán `*head = tmp->next`.
3. Giải phóng `tmp` rồi trả về giá trị đã lưu. Nếu trước đó chỉ có một nút thì `head` lúc này bằng `NULL`.

Độ phức tạp thời gian $O(1)$, bộ nhớ phụ $O(1)$ cho riêng thao tác `pop`. Đọc và in cả danh sách mất $O(n)$ thời gian.

---

## 3. Giải thích các hàm trong code

* **`create_Node, create_list`**: Cấp phát từng nút và nối vào cuối danh sách theo thứ tự nhập.
* **`print_list`**: Duyệt từ `head` đến `NULL` để in các giá trị.
* **`free_list`**: Lưu địa chỉ nút kế tiếp trước khi giải phóng nút hiện tại.
* **`pop(Node** head)`**: Bỏ nút đầu của danh sách khác rỗng và trả lại giá trị của nút đó.
* **`main()`**: Kiểm tra `head`, gọi `pop` một lần và in phần còn lại.

---

## 4. Test Cases & Output

### Test Case 1: Xóa nút đầu
* **Input:**
```text
4
8 1 3 5
```
* **Output:**
```text
8
1 3 5
```

### Test Case 2: Xóa nút duy nhất
* **Input:**
```text
1
-1
```
* **Output:**
```text
-1
Empty
```

### Test Case 3: Không có nút để lấy
* **Input:**
```text
0
```
* **Output:**
```text
Empty
```
