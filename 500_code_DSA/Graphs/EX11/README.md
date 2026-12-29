# Exercise 11: Check if a Graph is Bipartite Using DFS

## 1. Đề bài

> **Graphs — 11. Check if a Graph is Bipartite Using DFS**
>
> Can the vertices of an undirected graph be split into two groups so every edge joins different groups?

* **Input:**
  * Line 1: Two integers `n` and `m`, the numbers of vertices and edges ($1 \le n \le 1000$).
  * Next `m` lines: Each pair `u v` represents an undirected edge between `u` and `v`.
* **Output:** Print `True` if the graph is bipartite, otherwise print `False`.

---

## 2. Ý tưởng thuật toán

Ta thử tô đồ thị bằng hai màu `1` và `2`. Hai đỉnh nối với nhau phải khác màu.

1. Chọn một đỉnh chưa tô, gán màu `1` rồi duyệt **DFS** từ đỉnh đó.
2. Khi đi từ `u` sang `v` chưa tô, màu của `v` là `3 - color[u]`. Nếu `v` đã có màu giống `u` thì trả về `0`.
3. Lặp lại với các thành phần liên thông còn lại. Ở test 3, nếu chỉ duyệt từ đỉnh `0` thì sẽ bỏ sót tam giác `2, 3, 4`.

Độ phức tạp thời gian $O(n^2 + m)$, bộ nhớ $O(n^2)$ do dùng ma trận kề.

---

## 3. Giải thích các hàm trong code

* **`dfs(int u, int value)`**: Gán màu `value` cho `u` và kiểm tra các đỉnh kề. Trả về `0` ngay khi có xung đột.
* **`main()`**: Đọc ma trận kề từ danh sách cạnh, duyệt từng thành phần rồi in kết quả.

---

## 4. Test Cases & Output

*(Các đỉnh được đánh số từ `0` đến `n - 1`.)*

### Test Case 1: Chu trình chẵn
* **Input:**
```text
4 4
0 1
1 2
2 3
3 0
```
* **Output:**
```text
True
```

### Test Case 2: Tam giác
* **Input:**
```text
3 3
0 1
1 2
2 0
```
* **Output:**
```text
False
```

### Test Case 3: Chu trình lẻ ở thành phần khác
* **Input:**
```text
5 4
0 1
2 3
3 4
4 2
```
* **Output:**
```text
False
```
