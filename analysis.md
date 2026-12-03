https://cses.fi/problemset/task/1661

đề
0. cho dãy dài n
1. đến$\sum_{i=l}^r a_i = x$

giới hạn
$n \le 10^5$
$-10^9 \le x, a_i \le 10^9$


phân tích
1. nhận thấy
    - $\sum_{i=l}^r a_i \% n = 0$ <=> $(\sum_{i=1}^r a_i - \sum_{i=1}^{l-1} a_i) \% n = 0$
    - cố định r, đếm số $0 \le l < r, \sum_{i=1}^{l} a_i$ thỏa là được
    - O(NlogN) => map/unorder_map
    - note: chú ý khởi tạo trước 1 đoạn rỗng có dư với n = 0
2. bug: chú ý khi chia mod cho số âm, cần cộng với MOD để triệt tiêu