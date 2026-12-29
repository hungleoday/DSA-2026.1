# Exercise 9: Rotate a Square Matrix Clockwise by 90 Degrees

## 1. Đề bài

> **Matrix — 9. Rotate a Square Matrix Clockwise by 90 Degrees**
>
> Rotate a square matrix in place by a quarter turn clockwise.

* **Input:**
  * Line 1: The matrix size `n` ($1 \le n \le 300$).
  * Next `n` lines: Each row contains `n` integers.
* **Output:** Print the rotated matrix, one row per line.

---

## 2. Ý tưởng thuật toán

Sau khi xoay theo chiều kim đồng hồ, cột đầu tiên đọc từ dưới lên sẽ thành hàng đầu tiên. Ta tách phép xoay thành hai lần đổi chỗ.

1. Chuyển vị ma trận bằng cách đổi `arr[i][j]` với `arr[j][i]`. Chỉ xét `j > i` để tránh đổi một cặp hai lần.
2. Đảo thứ tự phần tử trên từng hàng. Hàng đầu của test 1 sau khi chuyển vị là `1 4 7`, đảo lại thành `7 4 1`.
3. Phần tử ban đầu ở vị trí `(i, j)` lúc này nằm ở `(j, n - 1 - i)`.

Độ phức tạp thời gian $O(n^2)$, bộ nhớ phụ $O(1)$.

---

## 3. Giải thích các hàm trong code

* **`swap(int* a, int* b)`**: Đổi giá trị của hai ô qua biến `tmp`.
* **`rotate_matrix`**: Chuyển vị rồi đảo từng hàng ngay trên ma trận ban đầu.
* **`main()`**: Nhập ma trận vuông, gọi hàm xoay rồi in từng hàng.

---

## 4. Test Cases & Output

### Test Case 1: Ma trận kích thước lẻ
* **Input:**
```text
3
1 2 3
4 5 6
7 8 9
```
* **Output:**
```text
7 4 1
8 5 2
9 6 3
```

### Test Case 2: Ma trận có số âm
* **Input:**
```text
2
-1 4
0 8
```
* **Output:**
```text
0 -1
8 4
```

### Test Case 3: Một ô
* **Input:**
```text
1
5
```
* **Output:**
```text
5
```
