# Exercise 1: Implement a Queue Using a Circular Array

## 1. Đề bài

> **Queue — 1. Implement a Queue Using a Circular Array**
>
> Implement a fixed-capacity queue with enqueue, dequeue, front and empty operations.

* **Input:**
  * Line 1: Two integers `capacity q` ($1 \le capacity \le 1000$, $q \ge 0$).
  * Next `q` lines: One command per line, either `enqueue x`, `dequeue`, `front` or `empty`.
* **Output:** Print one result per command except successful insertions. Print `Full` if no slot is free, `Empty` for an invalid dequeue or front, and `True` or `False` for `empty`.

---

## 2. Ý tưởng thuật toán

Hàng đợi hoạt động theo nguyên tắc **vào trước, ra trước**. Khi lấy phần tử đầu ra, ta có thể dùng lại ô vừa trống mà không phải dịch cả mảng.

1. Dùng `front` cho vị trí đọc, `rear` cho vị trí ghi kế tiếp và `count` cho số phần tử đang có.
2. Khi thêm, ghi vào `arr[rear]`, tăng `count` và gán `rear = (rear + 1) % capacity` để quay lại đầu mảng khi cần.
3. Khi lấy, in `arr[front]` rồi dịch `front` theo cách tương tự và giảm `count`. Kiểm tra `count` để phân biệt hàng đợi đầy với hàng đợi rỗng.

Độ phức tạp thời gian $O(1)$, bộ nhớ phụ $O(1)$ cho mỗi lệnh. Mảng hàng đợi chứa tối đa 1000 số.

---

## 3. Giải thích các hàm trong code

* **`enqueue(int value)`**: Đưa phần tử vào cuối hàng nếu còn ô trống.
* **`dequeue()`**: Lấy và in phần tử ở đầu hàng.
* **`get_front()`**: Xem phần tử đầu hàng mà không lấy ra.
* **`main()`**: Nhập kích thước và xử lý lần lượt từng lệnh.

---

## 4. Test Cases & Output

### Test Case 1: Dùng lại ô đầu mảng
* **Input:**
```text
2 7
enqueue 4
enqueue 8
dequeue
enqueue 9
front
dequeue
dequeue
```
* **Output:**
```text
4
8
8
9
```

### Test Case 2: Hàng đợi rỗng
* **Input:**
```text
3 3
front
dequeue
empty
```
* **Output:**
```text
Empty
Empty
True
```

### Test Case 3: Hàng đợi đầy
* **Input:**
```text
1 4
enqueue -2
enqueue 5
empty
front
```
* **Output:**
```text
Full
False
-2
```
