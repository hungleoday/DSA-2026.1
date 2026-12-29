# Exercise 7: Check if Two Strings are Anagrams

## 1. Đề bài

> **String — 7. Check if Two Strings are Anagrams**
>
> Check whether rearranging the characters of the first string can produce the second string.

* **Input:**
  * Line 1: First ASCII string, at most 1000 characters.
  * Line 2: Second ASCII string, at most 1000 characters.
* **Output:** Print `True` or `False`. Spaces and letter case count.

---

## 2. Ý tưởng thuật toán

Thứ tự các ký tự có thể thay đổi, nhưng số lần xuất hiện của từng ký tự phải giữ nguyên.

1. Nếu hai chuỗi không dài bằng nhau thì trả về `0`.
2. Với mỗi vị trí `i`, tăng bộ đếm của `str[i]` và giảm bộ đếm của `tmp[i]`.
3. Duyệt mảng `count`. Chỉ cần có một ô khác `0` thì số lần xuất hiện của ký tự tương ứng đã khác nhau.

Độ phức tạp thời gian $O(n + m)$, bộ nhớ phụ $O(1)$ với hai chuỗi dài $n$, $m$ và bảng đếm cố định.

---

## 3. Giải thích các hàm trong code

* **`is_anagram`**: Dùng mã của từng ký tự làm chỉ số trong mảng `count`.
* **`main()`**: Đọc hai chuỗi, bỏ dấu xuống dòng và gọi `is_anagram`.

---

## 4. Test Cases & Output

### Test Case 1: Hai từ đảo chữ
* **Input:**
```text
listen
silent
```
* **Output:**
```text
True
```

### Test Case 2: Số lần xuất hiện khác nhau
* **Input:**
```text
aabb
abbb
```
* **Output:**
```text
False
```

### Test Case 3: Có khoảng trắng
* **Input:**
```text
a b
b a
```
* **Output:**
```text
True
```
