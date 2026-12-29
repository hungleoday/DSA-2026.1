# Exercise 21: Check if a Matrix is Toeplitz

## 1. Đề bài

> **Matrix — 21. Check if a Matrix is Toeplitz**
>
> Check whether every diagonal from top left to bottom right contains a single repeated value.

* **Input:**
  * Line 1: Two integers `m n`, the numbers of rows and columns ($1 \le m,n \le 300$).
  * Next `m` lines: Each row contains `n` integers.
* **Output:** Print `True` for a Toeplitz matrix, otherwise print `False`.

---

## 2. Ý tưởng thuật toán

Mỗi ô nằm ngoài hàng đầu và cột đầu đều có một ô ngay phía trên bên trái. Hai ô này cùng nằm trên một đường chéo.

1. Duyệt từ `i = 1`, `j = 1` để các chỉ số `i - 1`, `j - 1` luôn hợp lệ.
2. Nếu `arr[i][j] != arr[i - 1][j - 1]` thì trả về `0` ngay.
3. Nếu không gặp cặp nào khác nhau thì trả về `1`. Ma trận chỉ có một hàng hoặc một cột luôn thỏa mãn.

Độ phức tạp thời gian $O(mn)$, bộ nhớ phụ $O(1)$.

---

## 3. Giải thích các hàm trong code

* **`is_toeplitz`**: So sánh từng ô với ô đứng ngay trước nó trên cùng đường chéo.
* **`main()`**: Nhập ma trận và in kết quả kiểm tra.

---

## 4. Test Cases & Output

### Test Case 1: Ma trận chữ nhật hợp lệ
* **Input:**
```text
3 4
1 2 3 4
5 1 2 3
6 5 1 2
```
* **Output:**
```text
True
```

### Test Case 2: Sai ở góc cuối
* **Input:**
```text
2 3
1 2 3
4 1 9
```
* **Output:**
```text
False
```

### Test Case 3: Một cột
* **Input:**
```text
3 1
7
2
5
```
* **Output:**
```text
True
```
