# Exercise 4: Check if Two Strings are Rotations

## 1. Đề bài

> **String — 4. Check if Two Strings are Rotations**
>
> Check whether one string can be obtained by rotating the other.

* **Input:**
  * Line 1: First ASCII string, at most 1000 characters.
  * Line 2: Second ASCII string, at most 1000 characters.
* **Output:** Print `True` or `False`. The comparison is case-sensitive.

---

## 2. Ý tưởng thuật toán

Ví dụ xoay `abcde` sang trái hai vị trí ta được `cdeab`. Nếu viết `abcde` hai lần liền nhau, ta sẽ đọc được `cdeab` từ vị trí 2.

1. Hai chuỗi khác độ dài thì trả về `0` ngay.
2. Ghép hai bản sao của chuỗi đầu vào mảng `arr`.
3. Dùng `strstr` để tìm chuỗi thứ hai trong `arr`. Mỗi đoạn dài đúng bằng chuỗi ban đầu trong `arr` là một phép xoay.

Độ phức tạp thời gian $O(n^2)$, bộ nhớ phụ $O(n)$ với $n$ là độ dài chuỗi, xét trường hợp tìm chuỗi con bằng so khớp trực tiếp.

---

## 3. Giải thích các hàm trong code

* **`check_rotation`**: Kiểm tra độ dài rồi tìm chuỗi con trong chuỗi đã nhân đôi.
* **`main()`**: Đọc hai dòng bằng `fgets`, bỏ ký tự xuống dòng rồi in kết quả.

---

## 4. Test Cases & Output

### Test Case 1: Xoay hai vị trí
* **Input:**
```text
abcde
cdeab
```
* **Output:**
```text
True
```

### Test Case 2: Cùng ký tự nhưng sai thứ tự
* **Input:**
```text
abcd
acbd
```
* **Output:**
```text
False
```

### Test Case 3: Độ dài khác nhau
* **Input:**
```text
abc
bc
```
* **Output:**
```text
False
```
