# Exercise 14: Find the Next Node at the Same Level

## 1. Đề bài

> **Binary Tree — 14. Find the Next Node at the Same Level**
>
> Find the node immediately to the right of a given key on its level. All keys are distinct.

* **Input:**
  * Line 1: An integer `key`.
  * Line 2: An integer $n$, the number of entries in level order.
  * Line 3: The $n$ entries, using `null` for a missing child.
* **Output:** Print its value, or `Not found` if the key is absent or last on its level.

---

## 2. Ý tưởng thuật toán

Ta duyệt theo mức bằng **BFS**. Điểm cần chú ý là sau nút cuối của một mức, hàng đợi có thể đã chứa các nút của mức tiếp theo.

1. Đưa gốc vào hàng đợi và lưu `end = rear` trước mỗi lượt duyệt một mức.
2. Lấy lần lượt từng nút ra, thêm con trái rồi con phải vào cuối hàng đợi.
3. Khi gặp `key`, chỉ lấy `queue[front]` nếu `front < end`. Ví dụ ở test 2, sau `3` còn `4` trong hàng đợi nhưng `4` nằm ở mức dưới.

Độ phức tạp thời gian $O(n)$, bộ nhớ hàng đợi $O(n)$.

---

## 3. Giải thích các hàm trong code

* **`struct Node`**: Mỗi nút lưu giá trị `data` và hai con trỏ `lp`, `rp`.
* **`create_BinaryTree(int n)`**: Lưu các nút có thật vào `arr` theo thứ tự nhập. Với vị trí `i > 0`, nút cha là `arr[(i - 1) / 2]`. Vị trí lẻ ứng với con trái, vị trí chẵn ứng với con phải.
* **`find_next(Node* root, int n, int key)`**: Trả về con trỏ đến nút kế tiếp cùng mức, hoặc `NULL` nếu không tìm được.
* **`main()`**: Đọc `key`, dựng cây rồi kiểm tra kết quả của `find_next` trước khi in.

---

## 4. Test Cases & Output

*(Đọc lần lượt con trái rồi con phải của mỗi nút có thật. Bỏ qua `null` khi xét nút cha. Có thể bỏ các `null` ở cuối.)*

### Test Case 1: Hai nút khác cha
* **Input:**
```text
5
7
1 2 3 4 5 6 7
```
* **Output:**
```text
6
```

### Test Case 2: Nút cuối mức
* **Input:**
```text
3
5
1 2 3 4 5
```
* **Output:**
```text
Not found
```

### Test Case 3: Bỏ qua vị trí trống
* **Input:**
```text
-2
7
8 1 9 null -2 null 10
```
* **Output:**
```text
10
```
