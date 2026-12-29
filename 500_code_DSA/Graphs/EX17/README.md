# Exercise 17: Count Routes with Exactly k Edges

## 1. Đề bài

> **Graphs — 17. Count Routes with Exactly k Edges**
>
> Count the routes from a source to a destination in a directed graph using exactly `k` edges. Vertices may repeat.

* **Input:**
  * Line 1: Two integers `n` and `m`, the numbers of vertices and directed edges (`1 <= n <= 10000`, `m >= 0`).
  * Next `m` lines: Two vertices `u v` for each edge from `u` to `v`.
  * Last line: `source target k`, where `k >= 0`.
* **Output:** Print the number of routes. Assume all counts fit in a signed 64-bit integer.

---

## 2. Ý tưởng thuật toán

Ta dùng `ways[v]` để lưu số cách đến `v` sau đúng số bước đang xét. Ban đầu chỉ có một cách đứng tại đỉnh xuất phát mà chưa đi cạnh nào.

1. Gán `ways[source] = 1`. Với mỗi bước, đặt mọi phần tử của `next` bằng `0`.
2. Với cạnh `u → v`, cộng `ways[u]` vào `next[v]`. Nếu cập nhật thẳng vào `ways`, một lượt lặp có thể đi qua nhiều cạnh.
3. Chép `next` sang `ways` sau khi xét hết các cạnh. Lặp đúng `k` lượt rồi lấy `ways[target]`.

Độ phức tạp thời gian $O(n + m + k(n + m))$, bộ nhớ $O(n + m)$.

---

## 3. Giải thích các hàm trong code

* **`count_paths`**: Dùng hai mảng để tính số cách đi ở bước hiện tại và bước kế tiếp.
* **`main()`**: Đọc danh sách cạnh, đỉnh đầu, đỉnh cuối và số bước cần đi.

---

## 4. Test Cases & Output

*(Các đỉnh được đánh số từ `0` đến `n - 1`.)*

### Test Case 1: Có hai cách đi đúng hai cạnh
* **Input:**
```text
4 5
0 1
0 2
0 3
1 3
2 3
0 3 2
```
* **Output:**
```text
2
```

### Test Case 2: Đi qua lại một đỉnh
* **Input:**
```text
3 3
0 1
1 0
0 2
0 2 3
```
* **Output:**
```text
1
```

### Test Case 3: Không đi cạnh nào
* **Input:**
```text
2 1
0 1
0 0 0
```
* **Output:**
```text
1
```
