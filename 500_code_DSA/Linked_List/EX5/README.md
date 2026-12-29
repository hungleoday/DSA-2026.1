# Exercise 5: Clone a Singly Linked List

## 1. Đề bài

> **Linked List — 5. Clone a Singly Linked List**
>
> Make an independent copy of a linked list while preserving the order of its nodes.

* **Input:**
  * Line 1: An integer `n` ($n \ge 0$), the number of nodes.
  * Line 2: The `n` values from head to tail. Omit this line for an empty list.
* **Output:** Print the copy after freeing the original list. Print `Empty` if the list is empty.

---

## 2. Ý tưởng thuật toán

Nếu chỉ gán `copy = head`, hai con trỏ vẫn trỏ đến cùng một vùng nhớ. Ta cần cấp phát một nút mới cho mỗi giá trị của danh sách gốc.

1. Ban đầu đặt `copy` và `tail` bằng `NULL`.
2. Duyệt danh sách gốc, tạo nút chứa `head->data` rồi nối vào cuối bản sao. Với nút đầu tiên ta gán luôn `copy = tmp`.
3. Giải phóng danh sách gốc rồi in bản sao. Vì các nút được cấp phát riêng nên bản sao vẫn còn đủ dữ liệu.

Độ phức tạp thời gian $O(n)$, bộ nhớ phụ $O(n)$ để lưu bản sao.

---

## 3. Giải thích các hàm trong code

* **`create_Node, create_list`**: Cấp phát từng nút và nối vào cuối danh sách theo thứ tự nhập.
* **`print_list`**: Duyệt từ `head` đến `NULL` để in các giá trị.
* **`free_list`**: Lưu địa chỉ nút kế tiếp trước khi giải phóng nút hiện tại.
* **`clone_list(Node* head)`**: Tạo danh sách mới và dùng `tail` để nối mỗi nút trong thời gian hằng số.
* **`main()`**: Đọc danh sách, tạo bản sao rồi giải phóng lần lượt cả hai danh sách.

---

## 4. Test Cases & Output

### Test Case 1: Các giá trị có thể trùng
* **Input:**
```text
5
2 4 2 7 9
```
* **Output:**
```text
2 4 2 7 9
```

### Test Case 2: Một nút
* **Input:**
```text
1
-8
```
* **Output:**
```text
-8
```

### Test Case 3: Danh sách rỗng
* **Input:**
```text
0
```
* **Output:**
```text
Empty
```
