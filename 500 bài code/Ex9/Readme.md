## ## Bài 9:  Sắp xếp mảng chỉ gồm 0, 1 và 2 

### Mô tả bài toán

Cho mảng chỉ chứa các giá trị `0`, `1` và `2`. Sắp xếp mảng theo thứ tự tăng dần, dùng thời gian tuyến tính và bộ nhớ phụ hằng số.

### Dữ liệu vào

- Dòng 1: số nguyên `n`, số phần tử của mảng.
- Dòng 2: `n` giá trị, mỗi giá trị là `0`, `1` hoặc `2`.

### Dữ liệu ra

In các phần tử sau khi sắp xếp, cách nhau bởi dấu cách. Mã nguồn in thêm một dấu cách sau phần tử cuối.

### Mô tả giải thuật

1. Đọc `n` và từng phần tử vào mảng. Trong lúc đọc, đếm số lượng số `0` và số lượng số `1`.
2. Gán `0` vào `count1` vị trí đầu mảng.
3. Gán `1` vào `count2` vị trí tiếp theo, bắt đầu từ chỉ số `count1`.
4. Gán `2` vào tất cả vị trí còn lại. Vì đầu vào chỉ có ba giá trị `0`, `1`, `2`, số phần tử còn lại chính là số lượng số `2`.
5. In mảng đã sắp xếp.

### Độ phức tạp

- Thời gian: `O(n)`, gồm một lượt đọc, các lượt ghi lại mảng và một lượt in.
- Bộ nhớ phụ: `O(1)` ngoài mảng đầu vào.

### Bộ dữ liệu kiểm thử

#### Test case 1

**Input**

```text
12
0 1 2 2 1 0 0 2 0 1 1 0
```

**Output**

```text
0 0 0 0 0 1 1 1 1 2 2 2
```

#### Test case 2

**Input**

```text
6
2 1 0 2 1 0
```

**Output**

```text
0 0 1 1 2 2
```

#### Test case 3

**Input**

```text
4
2 2 2 2
```

**Output**

```text
2 2 2 2
```