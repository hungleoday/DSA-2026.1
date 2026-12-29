# Exercise 40: Check if a Binary Tree is Height-Balanced

## 1. Đề bài

> **Binary Tree — 40. Check if a Binary Tree is Height-Balanced**
>
> At every node, the heights of the two subtrees must differ by at most one.

* **Input:**
  * Line 1: An integer $n$, the number of entries in level order.
  * Line 2: The $n$ entries, using `null` for a missing child.
* **Output:** Print `True` for a height-balanced tree and `False` otherwise.

---

## 2. Ý tưởng thuật toán

Ta tính chiều cao từ dưới lên. Vì chiều cao luôn không âm, có thể dùng `-1` để báo một nhánh đã mất cân bằng.

1. Cây rỗng có chiều cao bằng `0`. Gọi đệ quy để tính chiều cao hai nhánh.
2. Nếu một nhánh trả về `-1` hoặc `abs(left - right) > 1` thì trả về `-1` ngay.
3. Ngược lại, lấy chiều cao nhánh lớn hơn cộng thêm `1`. Ở test 2, gốc chỉ lệch một mức nhưng cây con gốc `2` lệch hai mức.

Độ phức tạp thời gian $O(n)$, bộ nhớ đệ quy $O(h)$ với $h$ là chiều cao cây.

---

## 3. Giải thích các hàm trong code

* **`struct Node`**: Mỗi nút lưu giá trị `data` và hai con trỏ `lp`, `rp`.
* **`create_BinaryTree(int n)`**: Lưu các nút có thật vào `arr` theo thứ tự nhập. Với vị trí `i > 0`, nút cha là `arr[(i - 1) / 2]`. Vị trí lẻ ứng với con trái, vị trí chẵn ứng với con phải.
* **`check_height(Node* root)`**: Vừa tính chiều cao vừa kiểm tra điều kiện cân bằng tại từng nút.
* **`main()`**: Nếu `check_height(root)` trả về `-1` thì in `False`, còn lại in `True`.

---

## 4. Test Cases & Output

*(Đọc lần lượt con trái rồi con phải của mỗi nút có thật. Bỏ qua `null` khi xét nút cha. Có thể bỏ các `null` ở cuối.)*

### Test Case 1: Hai nhánh lệch một mức
* **Input:**
```text
5
1 2 3 4 5
```
* **Output:**
```text
True
```

### Test Case 2: Mất cân bằng bên dưới gốc
* **Input:**
```text
8
1 2 3 4 null 6 null 8
```
* **Output:**
```text
False
```

### Test Case 3: Cây rỗng
* **Input:**
```text
0
```
* **Output:**
```text
True
```
