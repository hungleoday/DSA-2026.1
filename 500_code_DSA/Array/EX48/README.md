# Exercise 48: Find Pairs with a Given Difference

## 1. Đề bài

> **Array — 48. Find Pairs with a Given Difference**
>
> Find all distinct value pairs with absolute difference `k`.

* **Input:**
  * Line 1: A nonnegative integer `k`.
  * Line 2: An integer `n` ($n > 0$), the size of the array.
  * Line 3: The `n` integers of the array.
* **Output:** Print each pair `(a, b)` once with `a <= b`, in increasing order of `a`. Print `Pair not found` if none exists.

---

## 2. Ý tưởng thuật toán

Sau khi sắp xếp, với mỗi giá trị nhỏ hơn ta chỉ cần tìm giá trị lớn hơn ở phía bên phải. Ta dùng hai con trỏ giống cách tìm cặp có tổng cho trước ở EX1.

1. Sắp xếp mảng tăng dần bằng `qsort`. Đặt `left = 0`, `right = 1`.
2. Nếu hiệu còn nhỏ thì tăng `right`, nếu quá lớn thì tăng `left`. Khi hai chỉ số trùng nhau, dịch `right` thêm một bước.
3. Nếu hiệu bằng `k`, in cặp rồi bỏ qua các phần tử bằng `arr[left]`. Trường hợp `k = 0` vẫn cần hai vị trí khác nhau.

Độ phức tạp thời gian $O(n \log n)$, bộ nhớ phụ $O(1)$ cho bước duyệt hai con trỏ, chưa tính bộ nhớ của `qsort`.

---

## 3. Giải thích các hàm trong code

* **`compare`**: So sánh hai số nguyên để `qsort` xếp tăng dần.
* **`find_pair`**: Duyệt các cặp và dùng `check` để biết đã in được cặp nào chưa.
* **`main()`**: Nhập `k` trước kích thước mảng rồi gọi `find_pair`.

---

## 4. Test Cases & Output

### Test Case 1: Cặp bị lặp trong dữ liệu
* **Input:**
```text
3
7
4 2 5 1 2 4 5
```
* **Output:**
```text
(1, 4)
(2, 5)
```

### Test Case 2: Hiệu bằng 0
* **Input:**
```text
0
5
2 2 2 7 7
```
* **Output:**
```text
(2, 2)
(7, 7)
```

### Test Case 3: Không có cặp phù hợp
* **Input:**
```text
6
3
1 3 5
```
* **Output:**
```text
Pair not found
```
