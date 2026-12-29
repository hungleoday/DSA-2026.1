# Exercise 116: Binary Search

## 1. Đề bài

> **Array — 116. Binary Search**
>
> Locate a target value in a sorted array.

* **Input:**
  * Line 1: An integer `target`.
  * Line 2: An integer `n` ($n > 0$), the size of the array.
  * Line 3: The `n` integers in nondecreasing order.
* **Output:** Print any zero-based index of `target`, or `-1` if it is missing.

---

## 2. Ý tưởng thuật toán

Vì mảng đã được sắp xếp nên mỗi lần so sánh với phần tử giữa, ta bỏ được một nửa khoảng đang tìm.

1. Khởi tạo `left = 0` và `right = n - 1`.
2. Tính `mid`. Nếu `arr[mid] == target` thì trả về `mid`. Nếu nhỏ hơn thì tìm từ `mid + 1`, còn nếu lớn hơn thì tìm đến `mid - 1`.
3. Nếu `left > right`, khoảng tìm kiếm đã rỗng nên trả về `-1`.

Độ phức tạp thời gian $O(\log n)$, bộ nhớ phụ $O(1)$.

---

## 3. Giải thích các hàm trong code

* **`binary_search(int arr[], int n, int target)`**: Thu hẹp đoạn `[left, right]` đến khi tìm được giá trị cần tìm hoặc hết phần tử.
* **`main()`**: Đọc `target` và mảng, sau đó in chỉ số hàm trả về.

---

## 4. Test Cases & Output

### Test Case 1: Phần tử ở cuối
* **Input:**
```text
15
5
-2 0 4 8 15
```
* **Output:**
```text
4
```

### Test Case 2: Không tìm thấy
* **Input:**
```text
6
4
1 3 5 7
```
* **Output:**
```text
-1
```

### Test Case 3: Mảng có một phần tử
* **Input:**
```text
-5
1
-5
```
* **Output:**
```text
0
```
