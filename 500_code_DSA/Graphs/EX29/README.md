# Exercise 29: Single-Source Shortest Paths Using Bellman-Ford

## 1. Đề bài

> **Graphs — 29. Single-Source Shortest Paths Using Bellman-Ford**
>
> Find shortest distances in a directed graph that may have negative edge weights.

* **Input:**
  * Line 1: Three integers `n m source` ($1 \le n \le 1000$), giving the vertex count, edge count and starting vertex.
  * Next `m` lines: `u v w` for a directed edge from `u` to `v` with integer weight `w`.
* **Output:** Print the shortest distances in vertex order, using `INF` for unreachable vertices. If a negative cycle is reachable from the source, print `Negative cycle` instead.

---

## 2. Ý tưởng thuật toán

Nếu không có chu trình âm đi được từ nguồn, ta luôn có thể chọn đường đi ngắn nhất không lặp đỉnh. Đường này có nhiều nhất `n - 1` cạnh.

1. Đặt khoảng cách đến nguồn bằng `0`. Các đỉnh khác ban đầu chưa đến được.
2. Duyệt danh sách cạnh tối đa `n - 1` lượt. Với cạnh `u → v`, chỉ cập nhật `dist[v]` khi đã đến được `u` và đi qua `u` cho kết quả nhỏ hơn.
3. Nếu cả lượt không thay đổi gì thì dừng. Nếu sau `n - 1` lượt vẫn còn cạnh có thể làm giảm khoảng cách, ta đã gặp chu trình âm đi được từ nguồn. Test 3 có chu trình âm nhưng nguồn không đi tới đó được.

Độ phức tạp thời gian $O(n + nm)$, bộ nhớ $O(n + m)$.

---

## 3. Giải thích các hàm trong code

* **`bellman_ford`**: Cập nhật khoảng cách theo danh sách cạnh, trả về `0` nếu có chu trình âm đi được từ nguồn.
* **`print_result()`**: In `INF` cho đỉnh chưa đến được và khoảng cách cho các đỉnh còn lại.
* **`main()`**: Đọc các cạnh vào mảng `arr`, gọi `bellman_ford` rồi in kết quả.

---

## 4. Test Cases & Output

*(Các đỉnh được đánh số từ `0` đến `n - 1`.)*

### Test Case 1: Có cạnh âm nhưng không có chu trình
* **Input:**
```text
4 4 0
2 3 2
1 2 -3
0 1 5
0 2 8
```
* **Output:**
```text
0 5 2 4
```

### Test Case 2: Chu trình âm đi được từ nguồn
* **Input:**
```text
3 3 0
0 1 2
1 2 -4
2 1 1
```
* **Output:**
```text
Negative cycle
```

### Test Case 3: Chu trình âm nằm ở thành phần khác
* **Input:**
```text
4 3 0
0 1 7
2 3 -3
3 2 1
```
* **Output:**
```text
0 7 INF INF
```
