# Exercise 32: Find the Diagonal Sums of a Binary Tree

## 1. Đề bài

> **Binary Tree — 32. Find the Diagonal Sums of a Binary Tree**
>
> Group nodes by diagonals running down to the right and calculate the sum of each group.

* **Input:**
  * Line 1: An integer $n$, the number of entries in level order.
  * Line 2: The $n$ entries, using `null` for a missing child.
* **Output:** Print the sums starting with the diagonal through the root, or `Empty` for an empty tree.

---

## 2. Ý tưởng thuật toán

Ta đánh số đường chéo đi qua gốc là `0`. Hai nút nằm trên cùng một đường chéo nếu số lần rẽ trái từ gốc đến hai nút bằng nhau.

1. Tại nút hiện tại, cộng `root->data` vào `sum[index]`.
2. Gọi đệ quy cho con trái với `index + 1` và con phải với `index`.
3. Lưu chỉ số lớn nhất vào `last`. Kể cả khi tổng một đường chéo bằng `0` ta vẫn phải in ra.

Độ phức tạp thời gian $O(n)$, bộ nhớ phụ $O(n)$.

---

## 3. Giải thích các hàm trong code

* **`struct Node`**: Mỗi nút lưu giá trị `data` và hai con trỏ `lp`, `rp`.
* **`create_BinaryTree(int n)`**: Lưu các nút có thật vào `arr` theo thứ tự nhập. Với vị trí `i > 0`, nút cha là `arr[(i - 1) / 2]`. Vị trí lẻ ứng với con trái, vị trí chẵn ứng với con phải.
* **`diagonal_sum`**: Cộng giá trị từng nút vào đường chéo tương ứng và cập nhật `last`.
* **`main()`**: Khởi tạo mảng tổng bằng `0` rồi in từ `sum[0]` đến `sum[last]`.

---

## 4. Test Cases & Output

*(Đọc lần lượt con trái rồi con phải của mỗi nút có thật. Bỏ qua `null` khi xét nút cha. Có thể bỏ các `null` ở cuối.)*

### Test Case 1: Đường đầu gồm 1, 3 và 7
* **Input:**
```text
7
1 2 3 4 5 6 7
```
* **Output:**
```text
11 13 4
```

### Test Case 2: Tổng bằng 0
* **Input:**
```text
3
5 2 -5
```
* **Output:**
```text
0 2
```

### Test Case 3: Cây lệch trái
* **Input:**
```text
4
3 -2 null 9
```
* **Output:**
```text
3 -2 9
```
