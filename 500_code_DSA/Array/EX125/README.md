# Exercise 125: Find Floor and Ceil in a Sorted Array

## 1. Đề bài

> **Array — 125. Find Floor and Ceil in a Sorted Array**
>
> Find the largest array value at most equal to the target and the smallest value at least equal to it.

* **Input:**
  * Line 1: An integer `target`.
  * Line 2: An integer `n` ($n > 0$), the size of the array.
  * Line 3: The `n` integers in nondecreasing order.
* **Output:** Print the floor followed by the ceil. Write `None` for a missing value.

---

## 2. Ý tưởng thuật toán

Ta dùng tìm kiếm nhị phân để xác định vị trí đầu tiên có giá trị lớn hơn hoặc bằng `target`. Đây chính là vị trí của ceil nếu nó nằm trong mảng.

1. Ban đầu `left = 0`, `right = n`. Nếu `arr[mid] < target` thì bỏ nửa trái, còn lại gán `right = mid`.
2. Khi dừng, nếu `arr[left]` bằng `target` thì cả hai kết quả đều bằng `target`.
3. Nếu không có giá trị bằng `target`, lấy phần tử ngay trước `left` làm floor và phần tử tại `left` làm ceil. Kiểm tra biên trước khi truy cập.

Độ phức tạp thời gian $O(\log n)$, bộ nhớ phụ $O(1)$.

---

## 3. Giải thích các hàm trong code

* **`find_floor_ceil`**: Tìm vị trí chèn `target`, từ đó in hai giá trị gần nhất về hai phía.
* **`main()`**: Nhập số cần tìm và mảng đã sắp xếp.

---

## 4. Test Cases & Output

### Test Case 1: Nằm giữa hai phần tử
* **Input:**
```text
6
5
1 4 5 9 12
```
* **Output:**
```text
5 9
```

### Test Case 2: Trùng giá trị có sẵn
* **Input:**
```text
3
4
1 3 3 5
```
* **Output:**
```text
3 3
```

### Test Case 3: Nhỏ hơn mọi phần tử
* **Input:**
```text
-5
3
-2 0 4
```
* **Output:**
```text
None -2
```
