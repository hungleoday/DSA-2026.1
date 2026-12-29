# Exercise 1: Find the Angle Between Clock Hands

## 1. Đề bài

> **Puzzles — 1. Find the Angle Between Clock Hands**
>
> Find the smaller angle between the hour hand and minute hand of an analog clock.

* **Input:**
  * Line 1: Two integers `hour minute` with $0 \le hour < 24$ and $0 \le minute < 60$.
* **Output:** Print the angle in degrees with one digit after the decimal point.

---

## 2. Ý tưởng thuật toán

Kim phút đi được 6 độ mỗi phút, còn kim giờ đi được 30 độ mỗi giờ. Khi đồng hồ chỉ 3 giờ 30, kim giờ đã đi thêm 15 độ so với lúc 3 giờ đúng.

1. Đổi giờ về chu kỳ 12 tiếng bằng `hour % 12`.
2. Góc kim giờ tính từ số 12 là `30 * (hour % 12) + 0.5 * minute`. Góc kim phút là `6 * minute`.
3. Lấy trị tuyệt đối của hiệu hai góc. Nếu lớn hơn 180 độ thì lấy `360 - angle` để được góc nhỏ hơn.

Độ phức tạp thời gian $O(1)$, bộ nhớ phụ $O(1)$.

---

## 3. Giải thích các hàm trong code

* **`find_angle(int hour, int minute)`**: Tính vị trí của hai kim rồi chọn góc nhỏ hơn.
* **`main()`**: Nhập giờ, phút và dùng `%.1f` để in một chữ số sau dấu thập phân.

---

## 4. Test Cases & Output

### Test Case 1: Kim giờ nằm giữa 3 và 4
* **Input:**
```text
3 30
```
* **Output:**
```text
75.0
```

### Test Case 2: Hai kim trùng nhau
* **Input:**
```text
12 0
```
* **Output:**
```text
0.0
```

### Test Case 3: Hai kim ở hai phía số 12
* **Input:**
```text
23 59
```
* **Output:**
```text
5.5
```
