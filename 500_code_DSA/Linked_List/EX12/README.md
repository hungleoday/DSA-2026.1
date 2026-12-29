# Exercise 12: Move the Front Node from One List to Another

## 1. Đề bài

> **Linked List — 12. Move the Front Node from One List to Another**
>
> Move the first node of list A to the front of list B. Leave both lists unchanged if A is empty.

* **Input:**
  * Line 1: Two nonnegative integers `n m`, the lengths of A and B.
  * Next: `n` values of A followed by `m` values of B. Skip empty lists.
* **Output:** Print A on the first line and B on the second. Print `Empty` for an empty list.

---

## 2. Ý tưởng thuật toán

Ta chuyển trực tiếp nút đầu của danh sách A sang B. Toàn bộ thao tác chỉ thay đổi ba liên kết nên không phải tạo thêm nút.

1. Nếu A rỗng thì dừng. Dùng `tmp` giữ địa chỉ nút đầu của A.
2. Cập nhật đầu A thành nút tiếp theo trước khi thay đổi `tmp->next`.
3. Cho `tmp->next` trỏ đến đầu cũ của B rồi đặt `tmp` làm đầu mới của B.

Độ phức tạp thời gian $O(1)$, bộ nhớ phụ $O(1)$ cho bước chuyển nút. Nhập và in hai danh sách mất $O(n + m)$ thời gian.

---

## 3. Giải thích các hàm trong code

* **`create_Node, create_list`**: Cấp phát từng nút và nối vào cuối danh sách theo thứ tự nhập.
* **`print_list`**: Duyệt từ `head` đến `NULL` để in các giá trị.
* **`free_list`**: Lưu địa chỉ nút kế tiếp trước khi giải phóng nút hiện tại.
* **`move_node(Node** a, Node** b)`**: Thay đổi trực tiếp cả hai con trỏ đầu thông qua địa chỉ của chúng.
* **`main()`**: Dựng hai danh sách, gọi `move_node` và in A trước B.

---

## 4. Test Cases & Output

### Test Case 1: Cả hai danh sách đều có nút
* **Input:**
```text
3 2
1 2 3
8 9
```
* **Output:**
```text
2 3
1 8 9
```

### Test Case 2: B rỗng và A có một nút
* **Input:**
```text
1 0
4
```
* **Output:**
```text
Empty
4
```

### Test Case 3: A rỗng
* **Input:**
```text
0 2
7 8
```
* **Output:**
```text
Empty
7 8
```
