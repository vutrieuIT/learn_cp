https://cses.fi/problemset/task/1645

đề
1. dãy dài n
2. tìm vị trí số nhỏ hơn gần nhất bên trái


phân tích
1. dùng stack
    - proof
        - while stk.top() >= i
            - stk.pop()
        - stk.top() < i
            - kq = stk.top()
            - stk.insert({i, idx})
        - cấu hình stack: $t_0 \lt t_1 \lt t_2 ... \lt t_{top}, t_0 = (-inf, 0)$
            - nếu $a_i < t_1.val$ kq là 0
            - nếu $a_i > t_{top}.val$ kq là $t_{top}.idx$
            - nếu $t_k.val \lt a_i \le t_{k+1}.val$ thuật toán trên vẫn tìm đúng