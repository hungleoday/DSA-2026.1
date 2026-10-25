## Bài 7: Tìm mảng con dài nhất có tổng bằng giá trị cho trước

### Mô tả bài toán

Cho một mảng số nguyên và giá trị `target`. Tìm mảng con liên tiếp có tổng bằng `target` và có độ dài lớn nhất.

### Dữ liệu vào

- Dòng 1: số nguyên `n`, số phần tử của mảng.
- Dòng 2: `n` số nguyên.
- Dòng 3: số nguyên `target`.

### Dữ liệu ra

Nếu tìm thấy, in theo dạng `The longest subarray with sum X is: ` rồi đến các phần tử của mảng con, mỗi phần tử cách nhau bởi dấu cách. Nếu không tìm thấy, chương trình không in nội dung nào.

### Mô tả giải thuật

1. Đọc `n`, mảng `a` và giá trị `target`.
2. Duyệt từng vị trí bắt đầu `i` của mảng con. Với mỗi vị trí, khởi tạo `sum = 0`.
3. Duyệt vị trí kết thúc `j` từ `i` đến cuối mảng; mỗi bước cộng `a[j]` vào `sum` để tính tổng đoạn `a[i..j]`.
4. Nếu `sum == target`, tính độ dài `j - i + 1`. Khi độ dài này lớn hơn độ dài tốt nhất đã biết, lưu độ dài mới và vị trí kết thúc `j`.
5. Sau khi xét mọi đoạn, nếu đã tìm được kết quả, suy ra vị trí bắt đầu từ `end - max + 1` rồi in các phần tử của đoạn.
6. Khi có nhiều đoạn cùng độ dài lớn nhất, điều kiện cập nhật `>` giữ lại đoạn được gặp đầu tiên theo thứ tự duyệt.

### Độ phức tạp

- Thời gian: `O(n²)`, do xét mọi đoạn liên tiếp.
- Bộ nhớ phụ: `O(1)` ngoài mảng đầu vào.

### Bộ dữ liệu kiểm thử

#### Test case 1

**Input**

```text
9
5 6 -5 5 3 5 3 -2 0
8
```

**Output**

```text
The longest subarray with sum 8 is: -5 5 3 5
```

**Giải thích:** Đoạn `[-5, 5, 3, 5]` có tổng `8` và độ dài `4`, dài hơn các đoạn khác có cùng tổng.

#### Test case 2

**Input**

```text
4
1 -1 2 -2
0
```

**Output**

```text
The longest subarray with sum 0 is: 1 -1 2 -2
```

#### Test case 3

**Input**

```text
3
1 2 4
10
```

**Output:** Không có nội dung nào được in.