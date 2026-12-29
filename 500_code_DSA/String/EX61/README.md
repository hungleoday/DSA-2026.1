# Exercise 61: Remove Adjacent Duplicate Characters

## 1. Đề bài

> **String — 61. Remove Adjacent Duplicate Characters**
>
> Keep one character from each consecutive group of equal characters.

* **Input:**
  * Line 1: A line of up to 1000 ASCII characters, including spaces.
* **Output:** Print the shortened string.

---

## 2. Ý tưởng thuật toán

Ta ghi kết quả ngay vào phần đầu mảng. Một ký tự sẽ được giữ nếu nó khác ký tự cuối cùng vừa ghi.

1. Khởi tạo `index = 0` để đếm số ký tự đã giữ.
2. Duyệt từng ký tự. Nếu `index == 0` hoặc `str[i] != str[index - 1]` thì ghi ký tự này vào `str[index]` và tăng `index`.
3. Gán ký tự kết thúc tại `str[index]`. Những ký tự giống nhau nhưng đứng cách nhau vẫn được giữ.

Độ phức tạp thời gian $O(n)$, bộ nhớ phụ $O(1)$.

---

## 3. Giải thích các hàm trong code

* **`remove_duplicate(char str[])`**: Dùng `i` để đọc và `index` để ghi nên không cần mảng phụ.
* **`main()`**: Đọc một dòng và in lại chuỗi đã rút gọn.

---

## 4. Test Cases & Output

### Test Case 1: Một chữ xuất hiện ở nhiều nhóm
* **Input:**
```text
aaabbbaa
```
* **Output:**
```text
aba
```

### Test Case 2: Các ký tự giống nhau
* **Input:**
```text
zzzzz
```
* **Output:**
```text
z
```

### Test Case 3: Không có ký tự trùng cạnh nhau
* **Input:**
```text
abcabc
```
* **Output:**
```text
abcabc
```
