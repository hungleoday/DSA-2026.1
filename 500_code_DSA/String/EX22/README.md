# Exercise 22: Run Length Encoding

## 1. Đề bài

> **String — 22. Run Length Encoding**
>
> Encode each run of identical letters by writing the letter and its run length.

* **Input:**
  * Line 1: A nonempty string of up to 1000 English letters.
* **Output:** Print the encoded string, including the count `1` for single letters.

---

## 2. Ý tưởng thuật toán

Ta đếm số lần một ký tự lặp lại liên tiếp. Ví dụ hai chữ `A` ở hai đầu chuỗi `ABA` thuộc hai nhóm riêng.

1. Bắt đầu ở vị trí `i` và đặt `count = 1`.
2. Khi ký tự phía sau còn giống ký tự hiện tại thì tăng biến đếm.
3. In ký tự và số lần lặp rồi tăng `i` thêm `count` để chuyển sang nhóm tiếp theo.

Độ phức tạp thời gian $O(n)$, bộ nhớ phụ $O(1)$.

---

## 3. Giải thích các hàm trong code

* **`encode(char str[])`**: Đếm và in từng nhóm, không cần lưu chuỗi đã mã hóa vào một mảng khác.
* **`main()`**: Đọc chuỗi và gọi `encode`.

---

## 4. Test Cases & Output

### Test Case 1: Nhiều nhóm
* **Input:**
```text
AAABBCCCCA
```
* **Output:**
```text
A3B2C4A1
```

### Test Case 2: Không có ký tự lặp liền nhau
* **Input:**
```text
abc
```
* **Output:**
```text
a1b1c1
```

### Test Case 3: Số lần lặp có hai chữ số
* **Input:**
```text
zzzzzzzzzz
```
* **Output:**
```text
z10
```
