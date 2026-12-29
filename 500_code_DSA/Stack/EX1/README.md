# Exercise 1: Implement a Stack Using an Array

## 1. Đề bài

> **Stack — 1. Implement a Stack Using an Array**
>
> Implement a fixed-capacity stack with push, pop, peek and empty operations.

* **Input:**
  * Line 1: Two integers `capacity q` ($1 \le capacity \le 1000$, $q \ge 0$).
  * Next `q` lines: One command per line, either `push x`, `pop`, `peek` or `empty`.
* **Output:** Print one result per command except successful pushes. Print `Full` for overflow, `Empty` for an invalid pop or peek, and `True` or `False` for `empty`.

---

## 2. Ý tưởng thuật toán

Ngăn xếp hoạt động theo nguyên tắc **vào sau, ra trước**. Nếu đẩy `5` rồi `8` vào ngăn xếp, lần lấy đầu tiên sẽ trả về `8`.

1. Dùng `top` để lưu chỉ số phần tử trên cùng. Ban đầu `top = -1` vì chưa có phần tử.
2. Khi thêm, kiểm tra còn chỗ rồi tăng `top` trước khi ghi. Nếu đầy thì in `Full` và giữ nguyên dữ liệu.
3. Cả `pop` và `peek` đều đọc `arr[top]`. Chỉ `pop` giảm `top` sau khi lấy giá trị.

Độ phức tạp thời gian $O(1)$, bộ nhớ phụ $O(1)$ cho mỗi lệnh. Ngăn xếp dùng mảng chứa tối đa 1000 số.

---

## 3. Giải thích các hàm trong code

* **`push(int value)`**: Thêm `value` vào đỉnh nếu còn chỗ.
* **`pop()`**: In rồi loại phần tử ở đỉnh.
* **`peek()`**: Đọc giá trị trên cùng mà không xóa.
* **`main()`**: Đọc sức chứa và số lệnh, dùng `strcmp` để phân biệt các thao tác.

---

## 4. Test Cases & Output

### Test Case 1: Vào sau ra trước
* **Input:**
```text
3 6
push 5
push 8
peek
pop
pop
empty
```
* **Output:**
```text
8
8
5
True
```

### Test Case 2: Ngăn xếp rỗng
* **Input:**
```text
2 3
pop
peek
empty
```
* **Output:**
```text
Empty
Empty
True
```

### Test Case 3: Vượt sức chứa
* **Input:**
```text
1 4
push -2
push 6
empty
pop
```
* **Output:**
```text
Full
False
-2
```
