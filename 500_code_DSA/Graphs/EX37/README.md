# Exercise 37: Greedy Graph Coloring

## 1. Đề bài

> **Graphs — 37. Greedy Graph Coloring**
>
> Color an undirected graph in vertex order, always choosing the smallest available positive color.

* **Input:**
  * Line 1: Two integers `n` and `m`, the numbers of vertices and edges ($1 \le n \le 1000$).
  * Next `m` lines: Each pair `u v` represents an undirected edge between `u` and `v`.
* **Output:** Print the color of each vertex in order, or `Impossible` if a vertex has a self-loop.

---

## 2. Ý tưởng thuật toán

Ta xét các đỉnh lần lượt từ `0` đến `n - 1`. Một màu vẫn dùng lại được nếu chưa có đỉnh kề nào mang màu đó.

1. Với đỉnh `u`, khởi tạo mảng `used` bằng `0`.
2. Chỉ cần xét các đỉnh `v < u` vì những đỉnh còn lại chưa được tô. Nếu `v` kề `u` thì đánh dấu `used[color[v]] = 1`.
3. Chọn màu đầu tiên còn trống, bắt đầu từ `1`. Đây là cách tô tham lam nên số màu dùng có thể lớn hơn số màu tối thiểu.

Độ phức tạp thời gian $O(n^2 + m)$, bộ nhớ $O(n^2)$ do dùng ma trận kề.

---

## 3. Giải thích các hàm trong code

* **`color_graph()`**: Tìm màu nhỏ nhất có thể gán cho từng đỉnh rồi lưu vào `color`.
* **`main()`**: Đọc cạnh, loại trường hợp có khuyên, gọi `color_graph` rồi in màu các đỉnh.

---

## 4. Test Cases & Output

*(Các đỉnh được đánh số từ `0` đến `n - 1`.)*

### Test Case 1: Tam giác cần ba màu
* **Input:**
```text
3 3
0 1
1 2
2 0
```
* **Output:**
```text
1 2 3
```

### Test Case 2: Đỉnh cô lập dùng lại màu 1
* **Input:**
```text
5 3
0 1
1 2
2 3
```
* **Output:**
```text
1 2 1 2 1
```

### Test Case 3: Một đỉnh kề chính nó
* **Input:**
```text
2 1
1 1
```
* **Output:**
```text
Impossible
```
