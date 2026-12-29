# Exercise 11: Remove Duplicates from a Sorted Linked List

## 1. Đề bài

> **Linked List — 11. Remove Duplicates from a Sorted Linked List**
>
> Remove repeated values from a sorted list, keeping one node for each distinct value.

* **Input:**
  * Line 1: An integer `n` ($n \ge 0$).
  * Line 2: The `n` values in nondecreasing order. Omit for `n = 0`.
* **Output:** Print the remaining list or `Empty` if the list is empty.

---

## 2. Ý tưởng thuật toán

Các nút có cùng giá trị đứng cạnh nhau vì danh sách đã được sắp xếp. Ta chỉ cần so sánh nút đang xét với nút kế tiếp.

1. Cho `tmp` trỏ đến nút đầu. Kiểm tra cả `tmp` và `tmp->next` trước khi so sánh.
2. Nếu hai giá trị bằng nhau, nối `tmp` với nút phía sau nút trùng rồi giải phóng nút trùng. Giữ nguyên `tmp` để xét tiếp nếu có ba nút bằng nhau trở lên.
3. Khi hai giá trị khác nhau thì chuyển `tmp` sang nút kế tiếp.

Độ phức tạp thời gian $O(n)$, bộ nhớ phụ $O(1)$.

---

## 3. Giải thích các hàm trong code

* **`create_Node, create_list`**: Cấp phát từng nút và nối vào cuối danh sách theo thứ tự nhập.
* **`print_list`**: Duyệt từ `head` đến `NULL` để in các giá trị.
* **`free_list`**: Lưu địa chỉ nút kế tiếp trước khi giải phóng nút hiện tại.
* **`remove_duplicate(Node* head)`**: Xóa các nút trùng và giữ lại nút đầu của mỗi nhóm.
* **`main()`**: Đọc danh sách đã sắp xếp, xóa các nút dư rồi in kết quả.

---

## 4. Test Cases & Output

### Test Case 1: Một nhóm có ba nút
* **Input:**
```text
7
1 1 1 2 3 3 5
```
* **Output:**
```text
1 2 3 5
```

### Test Case 2: Toàn số giống nhau
* **Input:**
```text
4
-1 -1 -1 -1
```
* **Output:**
```text
-1
```

### Test Case 3: Không có nút trùng
* **Input:**
```text
3
1 4 9
```
* **Output:**
```text
1 4 9
```
