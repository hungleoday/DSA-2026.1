# Exercise 155: Find the Frequency of Each Element in a Sorted Array

## 1. Đề bài

> **Array — 155. Find the Frequency of Each Element in a Sorted Array**
>
> Count the occurrences of each distinct value in a sorted array.

* **Input:**
  * Line 1: An integer `n` ($n > 0$), the size of the array.
  * Line 2: The `n` integers in nondecreasing order.
* **Output:** For each distinct value, print `value count` on a separate line.

---

## 2. Ý tưởng thuật toán

Mảng đã sắp xếp nên các phần tử bằng nhau luôn đứng liền nhau. Ta chỉ cần đếm độ dài từng nhóm.

1. Đặt `i` ở đầu nhóm, cho `j` bắt đầu ngay sau `i`.
2. Tăng `j` khi phần tử ở vị trí này vẫn bằng `arr[i]`. Số phần tử trong nhóm là `j - i`.
3. In giá trị và số lần xuất hiện, sau đó gán `i = j` để chuyển sang nhóm mới.

Độ phức tạp thời gian $O(n)$, bộ nhớ phụ $O(1)$.

---

## 3. Giải thích các hàm trong code

* **`print_frequency(int arr[], int n)`**: Dùng hai chỉ số để đánh dấu đầu nhóm hiện tại và đầu nhóm tiếp theo.
* **`main()`**: Đọc mảng đã sắp xếp và gọi `print_frequency`.

---

## 4. Test Cases & Output

### Test Case 1: Nhiều nhóm
* **Input:**
```text
7
-1 -1 0 2 2 2 9
```
* **Output:**
```text
-1 2
0 1
2 3
9 1
```

### Test Case 2: Một giá trị duy nhất
* **Input:**
```text
4
5 5 5 5
```
* **Output:**
```text
5 4
```

### Test Case 3: Mỗi số xuất hiện một lần
* **Input:**
```text
3
2 4 8
```
* **Output:**
```text
2 1
4 1
8 1
```
