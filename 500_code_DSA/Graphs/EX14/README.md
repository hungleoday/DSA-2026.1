# Exercise 14: Kahn's Topological Sort Algorithm

## 1. Đề bài

> **Graphs — 14. Kahn's Topological Sort Algorithm**
>
> Use a queue and incoming edge counts to find a topological order of a directed graph.

* **Input:**
  * Line 1: Two integers `n` and `m`, the numbers of vertices and edges ($1 \le n \le 1000$).
  * Next `m` lines: Each pair `u v` represents an arc from `u` to `v`.
* **Output:** Print one valid order, or `Cycle` if the graph contains a cycle. Scan vertices in increasing order.

---

## 2. Ý tưởng thuật toán

Đỉnh có bậc vào bằng `0` không phải chờ đỉnh nào khác. Ta đưa các đỉnh như vậy vào hàng đợi để xử lý trước.

1. Với mỗi cạnh `u → v`, tăng `indegree[v]`. Đưa tất cả đỉnh có bậc vào bằng `0` vào hàng đợi.
2. Lấy `u` ra, giảm bậc vào của từng đỉnh `v` kề phía sau. Khi `indegree[v]` vừa về `0` thì thêm `v` vào cuối hàng đợi.
3. Nếu hàng đợi đã hết mà chưa lấy ra đủ `n` đỉnh, phần còn lại có chu trình. Ta đợi đến cuối mới in để tránh in dở một đoạn như ở test 3.

Độ phức tạp thời gian $O(n^2 + m)$, bộ nhớ $O(n^2)$ do dùng ma trận kề.

---

## 3. Giải thích các hàm trong code

* **`topological_sort()`**: Dùng mảng `queue` để vừa lưu các đỉnh đang chờ vừa giữ lại kết quả theo thứ tự lấy ra.
* **`main()`**: Đọc các cạnh, tính bậc vào và gọi `topological_sort`.

---

## 4. Test Cases & Output

*(Các đỉnh được đánh số từ `0` đến `n - 1`.)*

### Test Case 1: Một đỉnh có hai cạnh đi vào
* **Input:**
```text
4 4
0 1
0 2
1 3
2 3
```
* **Output:**
```text
0 1 2 3
```

### Test Case 2: Hai đỉnh có bậc vào ban đầu bằng 0
* **Input:**
```text
5 4
0 3
1 2
2 4
3 4
```
* **Output:**
```text
0 1 3 2 4
```

### Test Case 3: Chỉ lấy được đỉnh 0
* **Input:**
```text
3 3
0 1
1 2
2 1
```
* **Output:**
```text
Cycle
```
