# Exercise 28: Single-Source Shortest Paths Using Dijkstra's Algorithm

## 1. Đề bài

> **Graphs — 28. Single-Source Shortest Paths Using Dijkstra's Algorithm**
>
> Find the shortest distances from a given vertex in a directed graph with nonnegative weights.

* **Input:**
  * Line 1: Three integers `n m source` ($1 \le n \le 1000$), giving the vertex count, edge count and starting vertex.
  * Next `m` lines: `u v w` for a directed edge from `u` to `v` with integer weight `w`.
* **Output:** Print the shortest distances in vertex order, using `INF` for unreachable vertices.

---

## 2. Ý tưởng thuật toán

Ta lưu khoảng cách tạm thời từ nguồn đến đỉnh `v` trong `dist[v]`. Vì các trọng số đều không âm, đỉnh chưa xét có khoảng cách nhỏ nhất sẽ không thể được cải thiện bằng cách đi vòng qua đỉnh khác.

1. Gán `dist[source] = 0`, các khoảng cách còn lại bằng `LLONG_MAX`. Trong ma trận trọng số, `-1` biểu thị không có cạnh để vẫn dùng được cạnh trọng số `0`.
2. Tìm đỉnh `u` chưa xét có khoảng cách hữu hạn nhỏ nhất. Nếu không còn đỉnh nào như vậy thì dừng.
3. Đánh dấu `u` và thử đi từ `u` sang từng đỉnh `v`. Nếu `dist[u] + adj[u][v]` nhỏ hơn `dist[v]` thì cập nhật lại.

Độ phức tạp thời gian $O(n^2 + m)$, bộ nhớ $O(n^2)$ do dùng ma trận kề.

---

## 3. Giải thích các hàm trong code

* **`dijkstra(int source)`**: Chọn đỉnh gần nhất rồi cập nhật khoảng cách đến các đỉnh kề.
* **`print_result()`**: In lần lượt khoảng cách từ nguồn đến từng đỉnh.
* **`main()`**: Đọc đồ thị và giữ cạnh nhẹ nhất nếu có nhiều cạnh cùng chiều giữa hai đỉnh.

---

## 4. Test Cases & Output

*(Các đỉnh được đánh số từ `0` đến `n - 1`.)*

### Test Case 1: Đi vòng qua đỉnh 2 ngắn hơn
* **Input:**
```text
4 5 0
0 1 7
0 2 2
2 1 1
1 3 3
2 3 9
```
* **Output:**
```text
0 3 2 6
```

### Test Case 2: Nguồn khác 0 và có cạnh trọng số 0
* **Input:**
```text
4 2 1
1 2 0
2 0 5
```
* **Output:**
```text
5 0 0 INF
```

### Test Case 3: Hai cạnh cùng chiều
* **Input:**
```text
3 3 0
0 1 2
0 1 8
1 2 4
```
* **Output:**
```text
0 2 6
```
