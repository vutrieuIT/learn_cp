https://cses.fi/problemset/task/1629
### đề
1. cho n bộ phim
2. bắt đầu từ s => e
3. tính cách xem được nhiều phim nhất

- giới hạn
    - $1 \le n \le 2 \cdot 10^5$
    - $1 \le a < b \le 10^9$

### phân tích
1. sort theo độ dài phim
    -  counter-example
        - {1,5}, {4,7}, {6, 10}
        - kq = 2
        - theo độ dài 1
2. sort theo thời điểm kết thúc phim
    - counter-example: không thấy
    - proof
        - giả sử có kết quả khả dĩ: 
            - $a_1 = \{s_1, e_1\}, a_2 = \{s_2, e_2\}, e_1 \lt s_2$
            - $a_3 = \{s_3, e_3\}, s_1 \lt e_3 \lt e_1$
            - thay $a_3\ cho\ a_1$ => kq không tệ đi
            - => quy nạp => sort theo kết thúc phim là đúng