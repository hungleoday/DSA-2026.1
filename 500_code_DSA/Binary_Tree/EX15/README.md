# Exercise 15: Check if a Binary Tree is Complete

## 1. Đề bài

> **Binary Tree — 15. Check if a Binary Tree is Complete**
>
> Check whether all levels are full except possibly the last, where nodes must occupy the leftmost positions.

* **Input:**
  * Line 1: An integer $n$, the number of entries in level order.
  * Line 2: The $n$ entries, using `null` for a missing child.
* **Output:** Print `True` if the tree is complete, otherwise print `False`. An empty tree is complete.

---

## 2. Ý tưởng thuật toán

Ta đọc các vị trí con theo từng mức, từ trái sang phải. Với cây hoàn chỉnh, sau vị trí trống đầu tiên thì tất cả các vị trí còn lại đều phải trống.

1. Khởi tạo `gap = 0` và đưa gốc vào hàng đợi.
2. Xét lần lượt con trái, con phải. Nếu thiếu con thì gán `gap = 1`.
3. Nếu gặp một nút có thật khi `gap == 1` thì trả về `0`. Điều này cũng bắt được trường hợp một nút chỉ có con phải.

Độ phức tạp thời gian $O(n)$, bộ nhớ phụ $O(n)$.

---

## 3. Giải thích các hàm trong code

* **`struct Node`**: Mỗi nút lưu giá trị `data` và hai con trỏ `lp`, `rp`.
* **`create_BinaryTree(int n)`**: Lưu các nút có thật vào `arr` theo thứ tự nhập. Với vị trí `i > 0`, nút cha là `arr[(i - 1) / 2]`. Vị trí lẻ ứng với con trái, vị trí chẵn ứng với con phải.
* **`is_complete(Node* root, int n)`**: Dùng hàng đợi để kiểm tra xem có nút nào xuất hiện sau chỗ trống đầu tiên hay không.
* **`main()`**: Dựng cây, gọi `is_complete` rồi in `True` hoặc `False`.

---

## 4. Test Cases & Output

*(Đọc lần lượt con trái rồi con phải của mỗi nút có thật. Bỏ qua `null` khi xét nút cha. Có thể bỏ các `null` ở cuối.)*

### Test Case 1: Mức cuối chưa đầy
* **Input:**
```text
6
1 2 3 4 5 6
```
* **Output:**
```text
True
```

### Test Case 2: Có khoảng trống giữa hai nút
* **Input:**
```text
6
1 2 3 4 null 6
```
* **Output:**
```text
False
```

### Test Case 3: Gốc chỉ có con phải
* **Input:**
```text
3
1 null 2
```
* **Output:**
```text
False
```
