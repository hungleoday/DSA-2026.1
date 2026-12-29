# Exercise 12: Print the Bottom View of a Binary Tree

## 1. Đề bài

> **Binary Tree — 12. Print the Bottom View of a Binary Tree**
>
> Print the nodes visible from below, one value per vertical column.

* **Input:**
  * Line 1: An integer $n$, the number of entries in level order.
  * Line 2: The $n$ entries, using `null` for a missing child.
* **Output:** Print the values from left to right, or `Empty` for an empty tree. For a tie, take the rightmost node.

---

## 2. Ý tưởng thuật toán

Ta coi gốc nằm ở cột `0`. Khi nhìn từ dưới lên, mỗi cột chỉ còn thấy nút nằm sâu nhất.

1. Đi sang trái thì giảm số cột đi 1, sang phải thì tăng lên 1. Dùng `n` làm vị trí gốc trong mảng để chỉ số không bị âm.
2. Duyệt gốc, trái rồi phải. Nếu `level >= depth[col]` thì lưu lại độ sâu và giá trị mới của cột đó.
3. Ở test 1, nút `5` và `6` cùng nằm dưới gốc. Ta gặp `6` sau nên giữ `6`. Cuối cùng in những cột đã đi qua.

Độ phức tạp thời gian $O(n)$, bộ nhớ phụ $O(n)$.

---

## 3. Giải thích các hàm trong code

* **`struct Node`**: Mỗi nút lưu giá trị `data` và hai con trỏ `lp`, `rp`.
* **`create_BinaryTree(int n)`**: Lưu các nút có thật vào `arr` theo thứ tự nhập. Với vị trí `i > 0`, nút cha là `arr[(i - 1) / 2]`. Vị trí lẻ ứng với con trái, vị trí chẵn ứng với con phải.
* **`bottom_view`**: Cập nhật `depth` và `view` tại cột của nút đang xét.
* **`main()`**: Gán độ sâu ban đầu bằng `-1`, gọi `bottom_view` rồi in lần lượt từ trái qua phải.

---

## 4. Test Cases & Output

*(Đọc lần lượt con trái rồi con phải của mỗi nút có thật. Bỏ qua `null` khi xét nút cha. Có thể bỏ các `null` ở cuối.)*

### Test Case 1: Hai nút trùng cột và độ sâu
* **Input:**
```text
7
1 2 3 4 5 6 7
```
* **Output:**
```text
4 2 6 3 7
```

### Test Case 2: Nhánh trái đi vòng sang phải
* **Input:**
```text
6
8 4 null null 6 5
```
* **Output:**
```text
5 6
```

### Test Case 3: Cây chỉ có gốc
* **Input:**
```text
1
-7
```
* **Output:**
```text
-7
```
