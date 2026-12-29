# Exercise 26: Detect a Cycle in an Undirected Graph Using Union-Find

## 1. Đề bài

> **Graphs — 26. Detect a Cycle in an Undirected Graph Using Union-Find**
>
> Process the edges of an undirected graph and check whether any edge closes a cycle.

* **Input:**
  * Line 1: Two integers `n` and `m`, the numbers of vertices and edges ($1 \le n \le 1000$).
  * Next `m` lines: Each pair `u v` represents an undirected edge between `u` and `v`.
* **Output:** Print `True` if a cycle exists, otherwise print `False`. A self-loop or a repeated edge counts as a cycle.

---

## 2. Ý tưởng thuật toán

Ta dùng **Union-Find** để theo dõi các nhóm đỉnh đã nối được với nhau. Trước khi thêm một cạnh, chỉ cần xem hai đầu cạnh có cùng nhóm hay chưa.

1. Ban đầu mỗi đỉnh là một nhóm có kích thước `1`, với `parent[i] = i`.
2. Tìm đại diện của `u` và `v`. Nếu trùng nhau thì đã có đường nối hai đỉnh này, thêm cạnh mới sẽ tạo chu trình.
3. Nếu khác nhau, gộp nhóm nhỏ vào nhóm lớn. Khi tìm đại diện ta cũng cập nhật `parent` để những lần tìm sau đi qua ít đỉnh hơn.

Độ phức tạp thời gian $O(n + m\alpha(n))$, bộ nhớ $O(n)$, trong đó $\alpha$ là hàm Ackermann ngược.

---

## 3. Giải thích các hàm trong code

* **`find_root(int u)`**: Tìm đỉnh đại diện và nén đường đi.
* **`join(int u, int v)`**: Trả về `0` nếu hai đỉnh cùng nhóm, ngược lại gộp hai nhóm và trả về `1`.
* **`main()`**: Khởi tạo `parent`, `size` và kiểm tra từng cạnh ngay khi nhập.

---

## 4. Test Cases & Output

*(Các đỉnh được đánh số từ `0` đến `n - 1`.)*

### Test Case 1: Cạnh cuối khép kín chu trình bốn đỉnh
* **Input:**
```text
4 4
0 1
1 2
2 3
2 0
```
* **Output:**
```text
True
```

### Test Case 2: Hai thành phần không có chu trình
* **Input:**
```text
5 3
0 1
2 3
3 4
```
* **Output:**
```text
False
```

### Test Case 3: Hai cạnh song song
* **Input:**
```text
2 2
0 1
1 0
```
* **Output:**
```text
True
```
