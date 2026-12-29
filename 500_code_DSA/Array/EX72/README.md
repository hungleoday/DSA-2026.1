# Exercise 72: Find a Pair with Minimum Absolute Sum

## 1. Đề bài

> **Array — 72. Find a Pair with Minimum Absolute Sum**
>
> Find two elements at different positions whose sum is closest to zero.

* **Input:**
  * Line 1: An integer `n` ($n \ge 2$), the size of the array.
  * Line 2: The `n` integers of the array.
* **Output:** Print the pair in input order. In a tie, use the first pair of indices in lexicographic order.

---

## 2. Ý tưởng thuật toán

Ta so sánh trị tuyệt đối của tổng từng cặp. Chẳng hạn `-8 + 7 = -1` gần `0` hơn `-8 + 11 = 3`.

1. Lấy hai phần tử đầu làm cặp tốt nhất ban đầu.
2. Duyệt các cặp `i < j`, tính tổng bằng `long long` rồi lấy trị tuyệt đối bằng `llabs`.
3. Khi kết quả nhỏ hơn `min_sum`, lưu lại hai chỉ số. Nếu bằng nhau thì giữ cặp đã gặp trước.

Độ phức tạp thời gian $O(n^2)$, bộ nhớ phụ $O(1)$.

---

## 3. Giải thích các hàm trong code

* **`find_pair(int arr[], int n)`**: Lưu hai vị trí `left`, `right` có tổng gần 0 nhất và in ra giá trị tương ứng.
* **`main()`**: Nhập ít nhất hai số rồi gọi `find_pair`.

---

## 4. Test Cases & Output

### Test Case 1: Tổng âm gần 0
* **Input:**
```text
4
-8 11 7 15
```
* **Output:**
```text
(-8, 7)
```

### Test Case 2: Tổng đúng bằng 0
* **Input:**
```text
5
3 -5 7 -3 5
```
* **Output:**
```text
(3, -3)
```

### Test Case 3: Toàn số dương
* **Input:**
```text
4
8 1 3 6
```
* **Output:**
```text
(1, 3)
```
