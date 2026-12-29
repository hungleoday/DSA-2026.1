# Exercise 10: Split a Linked List into Front and Back Halves

## 1. Đề bài

> **Linked List — 10. Split a Linked List into Front and Back Halves**
>
> Split a list into two halves. If its length is odd, put the middle node in the front half.

* **Input:**
  * Line 1: An integer `n` ($n \ge 0$), the number of nodes.
  * Line 2: The `n` values from head to tail. Omit this line for an empty list.
* **Output:** Print the front half and back half on separate lines. Print `Empty` for an empty half.

---

## 2. Ý tưởng thuật toán

Ta dùng hai con trỏ `slow` và `fast`. Mỗi lần `slow` đi một nút thì `fast` đi hai nút. Khi `fast` đến cuối, `slow` nằm ở nút cuối của nửa đầu.

1. Nếu danh sách rỗng thì trả về `NULL`. Khởi tạo `slow = head`, `fast = head->next`.
2. Khi `fast` và `fast->next` còn tồn tại, dịch cả hai con trỏ theo tốc độ trên.
3. Lưu `slow->next` vào `back`, sau đó ngắt liên kết bằng `slow->next = NULL`. Với 5 nút, `slow` dừng ở nút thứ 3.

Độ phức tạp thời gian $O(n)$, bộ nhớ phụ $O(1)$.

---

## 3. Giải thích các hàm trong code

* **`create_Node, create_list`**: Cấp phát từng nút và nối vào cuối danh sách theo thứ tự nhập.
* **`print_list`**: Duyệt từ `head` đến `NULL` để in các giá trị.
* **`free_list`**: Lưu địa chỉ nút kế tiếp trước khi giải phóng nút hiện tại.
* **`split_list(Node* head)`**: Cắt danh sách tại điểm giữa và trả về nút đầu của nửa sau.
* **`main()`**: In hai phần và giải phóng từng phần riêng.

---

## 4. Test Cases & Output

### Test Case 1: Số nút lẻ
* **Input:**
```text
5
1 2 3 4 5
```
* **Output:**
```text
1 2 3
4 5
```

### Test Case 2: Số nút chẵn
* **Input:**
```text
4
8 7 6 5
```
* **Output:**
```text
8 7
6 5
```

### Test Case 3: Nửa sau rỗng
* **Input:**
```text
1
-4
```
* **Output:**
```text
-4
Empty
```
