# Exercise 10: Count Negative Elements in a Sorted Matrix

## 1. Đề bài

> **Matrix — 10. Count Negative Elements in a Sorted Matrix**
>
> Count the negative entries of a matrix sorted in nondecreasing order along every row and column.

* **Input:**
  * Line 1: Two integers `m n`, the numbers of rows and columns ($1 \le m,n \le 300$).
  * Next `m` lines: Each row contains `n` integers.
* **Output:** Print the number of entries strictly smaller than zero.

---

## 2. Ý tưởng thuật toán

Ta bắt đầu ở góc trên bên phải. Nếu ô đang xét âm thì các ô bên trái cùng hàng cũng âm. Nếu ô này không âm thì các ô phía dưới cùng cột cũng không âm.

1. Đặt `i = 0`, `j = n - 1` và `count = 0`.
2. Nếu `arr[i][j] < 0`, cộng `j + 1` vào `count` rồi xuống hàng tiếp theo.
3. Nếu giá trị bằng 0 hoặc dương, giảm `j` để bỏ qua cột đó. Mỗi bước chỉ đi xuống hoặc sang trái.

Độ phức tạp thời gian $O(m + n)$, bộ nhớ phụ $O(1)$ cho bước đếm sau khi nhập ma trận.

---

## 3. Giải thích các hàm trong code

* **`count_negative`**: Tận dụng thứ tự của hàng và cột để đếm cả đoạn số âm cùng lúc.
* **`main()`**: Nhập số hàng `m`, số cột `n` cùng các phần tử và in kết quả.

---

## 4. Test Cases & Output

### Test Case 1: Có số 0
* **Input:**
```text
3 4
-5 -3 -1 0
-4 -2 1 3
-1 0 2 5
```
* **Output:**
```text
6
```

### Test Case 2: Toàn số âm
* **Input:**
```text
2 3
-8 -5 -4
-7 -3 -1
```
* **Output:**
```text
6
```

### Test Case 3: Không có số âm
* **Input:**
```text
1 4
0 0 1 2
```
* **Output:**
```text
0
```
