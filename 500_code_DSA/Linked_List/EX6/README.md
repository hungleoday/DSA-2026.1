# Exercise 6: Delete a Linked List

## 1. Đề bài

> **Linked List — 6. Delete a Linked List**
>
> Free every node and set the head of the original list to `NULL`.

* **Input:**
  * Line 1: An integer `n` ($n \ge 0$), the number of nodes.
  * Line 2: The `n` values from head to tail. Omit this line for an empty list.
* **Output:** Print the number of deleted nodes on the first line and `Empty` on the second line when the list has been cleared.

---

## 2. Ý tưởng thuật toán

Muốn xóa một nút thì phải giữ lại đường đi đến nút kế tiếp trước khi gọi `free`. Ta truyền địa chỉ của `head` để hàm thay đổi luôn con trỏ đầu trong `main`.

1. Đặt `count = 0`. Khi danh sách còn nút, cho `tmp` trỏ đến nút đầu.
2. Dời `*head` sang `tmp->next`, sau đó giải phóng `tmp` và tăng `count`.
3. Khi `*head == NULL`, trả về số nút vừa xóa. Trường hợp danh sách rỗng thì vòng lặp không chạy.

Độ phức tạp thời gian $O(n)$, bộ nhớ phụ $O(1)$.

---

## 3. Giải thích các hàm trong code

* **`create_Node, create_list`**: Cấp phát từng nút và nối vào cuối danh sách theo thứ tự nhập.
* **`delete_list(Node** head)`**: Xóa lần lượt các nút từ đầu và trả về số lần đã gọi `free`.
* **`main()`**: Truyền `&head` vào hàm xóa, in số nút đã xóa rồi kiểm tra lại `head`.

---

## 4. Test Cases & Output

### Test Case 1: Bốn nút
* **Input:**
```text
4
1 5 2 6
```
* **Output:**
```text
4
Empty
```

### Test Case 2: Một nút
* **Input:**
```text
1
3
```
* **Output:**
```text
1
Empty
```

### Test Case 3: Đã rỗng từ đầu
* **Input:**
```text
0
```
* **Output:**
```text
0
Empty
```
