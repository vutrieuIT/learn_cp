// debug.h — chỉ dùng ở local, biên dịch với -DLOCAL.
// Trong bài:  #ifdef LOCAL
//               #include "debug.h"
//             #else
//               #define dbg(...)
//               #define dbga(...)
//             #endif
// Dùng:  dbg(n, a, mp);   →   [12] n, a, mp = 5 | {1, 2, 3} | {(1, 2), (3, 4)}
//        dbga(a, n);      →   in mảng C a[0..n-1]
#pragma once
#include <bits/stdc++.h>
using namespace std;

namespace dbg_ns {

template <class T, class = void> struct is_iter : false_type {};
template <class T>
struct is_iter<T, void_t<decltype(begin(declval<T>())), decltype(end(declval<T>()))>>
    : true_type {};

template <class T> struct is_pair : false_type {};
template <class A, class B> struct is_pair<pair<A, B>> : true_type {};

template <class T> struct is_tuple : false_type {};
template <class... Ts> struct is_tuple<tuple<Ts...>> : true_type {};

template <class T> struct is_adaptor : false_type {};  // stack, queue, priority_queue
template <class T, class C> struct is_adaptor<stack<T, C>> : true_type {};
template <class T, class C> struct is_adaptor<queue<T, C>> : true_type {};
template <class T, class C, class Cmp> struct is_adaptor<priority_queue<T, C, Cmp>> : true_type {};

template <class T> void out(const T &x) {
    if constexpr (is_same_v<T, bool>) {
        cerr << (x ? "true" : "false");
    } else if constexpr (is_same_v<T, char>) {
        cerr << '\'' << x << '\'';
    } else if constexpr (is_convertible_v<T, string_view>) {
        cerr << '"' << string_view(x) << '"';
    } else if constexpr (is_arithmetic_v<T>) {
        cerr << x;
    } else if constexpr (is_pair<T>::value) {
        cerr << '('; out(x.first); cerr << ", "; out(x.second); cerr << ')';
    } else if constexpr (is_tuple<T>::value) {
        cerr << '(';
        apply([](const auto &...xs) {
            int i = 0;
            ((cerr << (i++ ? ", " : ""), out(xs)), ...);
        }, x);
        cerr << ')';
    } else if constexpr (is_adaptor<T>::value) {
        // copy ra rồi rút hết phần tử, không đụng bản gốc
        T c = x;
        vector<typename T::value_type> v;
        while (!c.empty()) {
            if constexpr (is_same_v<T, queue<typename T::value_type, typename T::container_type>>)
                v.push_back(c.front());
            else
                v.push_back(c.top());
            c.pop();
        }
        out(v);
    } else if constexpr (is_iter<T>::value) {
        cerr << '{';
        bool first = true;
        for (const auto &e : x) {
            if (!first) cerr << ", ";
            first = false;
            out(e);
        }
        cerr << '}';
    } else {
        cerr << x;  // kiểu tự định nghĩa có operator<<
    }
}

template <class... Ts> void print(int line, const char *names, const Ts &...xs) {
    cerr << "\033[33m[" << line << "] " << names << " = ";
    int i = 0;
    ((cerr << (i++ ? " | " : ""), out(xs)), ...);
    cerr << "\033[0m\n";
}

template <class T> void print_arr(int line, const char *name, const T *a, int n) {
    cerr << "\033[33m[" << line << "] " << name << " = {";
    for (int i = 0; i < n; i++) {
        if (i) cerr << ", ";
        out(a[i]);
    }
    cerr << "}\033[0m\n";
}

}  // namespace dbg_ns

#define dbg(...) dbg_ns::print(__LINE__, #__VA_ARGS__, __VA_ARGS__)
#define dbga(a, n) dbg_ns::print_arr(__LINE__, #a, a, n)
