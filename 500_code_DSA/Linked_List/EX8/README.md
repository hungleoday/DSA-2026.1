# Exercise 8: Insert a Node into a Sorted Linked List

## 1. Đề bài

> **Linked List — 8. Insert a Node into a Sorted Linked List**
>
> Insert a value into a sorted list while keeping it in nondecreasing order.

* **Input:**
  * Line 1: The integer `value` to insert.
  * Line 2: The number of nodes `n` ($n \ge 0$).
  * Line 3: The `n` values in nondecreasing order. Omit for `n = 0`.
* **Output:** Print the updated list from head to tail.

---

## 2. Ý tưởng thuật toán

Ta tìm nút đứng ngay trước vị trí cần chèn. Nếu chèn vào đầu danh sách thì phải trả về địa chỉ đầu mới.

1. Tạo nút `new_node` chứa `value`. Nếu danh sách rỗng hoặc `value` nhỏ hơn hay bằng giá trị đầu thì cho nút mới trỏ đến `head`.
2. Trường hợp còn lại, đi tiếp khi nút phía sau vẫn có giá trị nhỏ hơn `value`.
3. Cho `new_node->next` trỏ đến phần sau trước, rồi mới gán `tmp->next = new_node` để tránh mất liên kết.

Độ phức tạp thời gian $O(n)$, bộ nhớ phụ $O(1)$.

---

## 3. Giải thích các hàm trong code

* **`create_Node, create_list`**: Cấp phát từng nút và nối vào cuối danh sách theo thứ tự nhập.
* **`print_list`**: Duyệt từ `head` đến `NULL` để in các giá trị.
* **`free_list`**: Lưu địa chỉ nút kế tiếp trước khi giải phóng nút hiện tại.
* **`insert_node(Node* head, int value)`**: Tìm vị trí cần chèn, nối nút mới và trả về con trỏ đầu sau khi chèn.
* **`main()`**: Nhập `value` trước danh sách, nhận lại `head` rồi in kết quả.

---

## 4. Test Cases & Output

### Test Case 1: Chèn vào giữa
* **Input:**
```text
4
4
1 3 5 7
```
* **Output:**
```text
1 3 4 5 7
```

### Test Case 2: Chèn vào đầu
* **Input:**
```text
-2
3
0 1 2
```
* **Output:**
```text
-2 0 1 2
```

### Test Case 3: Chèn vào danh sách rỗng
* **Input:**
```text
9
0
```
* **Output:**
```text
9
```
