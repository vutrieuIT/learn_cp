# Lộ trình Codeforces 1400 → 1900 (16 tuần)

> Mọi link bài Codeforces được lấy từ API chính thức `codeforces.com/api/problemset.problems` (ngày 25/11/2026), lọc theo rating, ưu tiên bài **nhiều người giải** (thường là bài hay, đề rõ) và mỗi contest chỉ lấy 1 bài. Link CSES lấy từ trang `cses.fi/problemset`. Link AtCoder đã kiểm tra HTTP 200.

**Tổng khối lượng:** 158 bài CF + 48 bài CSES + 32 bài AtCoder + 32 contest (thi ảo, upsolve). Khoảng **8–10 giờ/tuần**.

---

## 0. Quy trình giải MỘT bài (quan trọng nhất)

1. **Đọc đề, tự nghĩ 30–40 phút.** Không mở tag. Viết ra giấy: quan sát nhỏ, ví dụ tay, trường hợp biên.
2. Bí → đọc **chỉ hint / vài dòng đầu** editorial, nghĩ thêm 15 phút.
3. Hết ~60 phút → đọc hết editorial, hiểu **tại sao** nghĩ ra được ý đó.
4. **Đóng editorial, tự code lại từ đầu.** Không được copy.
5. Ghi **sổ lỗi** (xem mục 6).

**Thi ảo (virtual):** vào trang contest → *Virtual participation*. Làm 2 giờ nghiêm túc. Sau đó **upsolve đến bài D** (bài E nếu rating ≤ 2000).

---

## 1. Tổng quan 16 tuần

| Giai đoạn | Tuần | Mục tiêu | Mỗi tuần làm |
|---|---|---|---|
| **1. Nền tảng** | 1–4 | Lấp lỗ kiến thức, viết template | ~12 bài CSES + ~10 bài CF theo chủ đề + EDU + 2 contest |
| **2. Luyện chính** | 5–12 | Tư duy bài C/D Div.2 | 10 bài CF trộn (không xem tag) + 4 bài AtCoder + 2 contest |
| **3. Nâng tầm** | 13–16 | Ổn định D, chạm E | 8 bài 1900–2100 + 2 contest + ôn sổ lỗi |

**Lịch tuần mẫu:**

| T2 | T3 | T4 | T5 | T6 | T7 | CN |
|---|---|---|---|---|---|---|
| 2 bài | 2 bài | 2 bài | ôn sổ lỗi + 1 bài khó | 2 bài | Contest 1 + upsolve | Contest 2 + upsolve |

---

## 2. Codeforces EDU (giai đoạn 1)

Khoá: **[ITMO Academy: pilot course](https://codeforces.com/edu/course/2)** (cần đăng nhập). Mỗi bài học có video + phần *Practice*. Chỉ cần xem lý thuyết và làm **3–5 bài đầu** của mỗi step:

| Tuần | Bài học trong khoá |
|---|---|
| 2 | **Binary Search** (step 1–3), **Two Pointers Method** (step 1–2) |
| 4 | **Disjoint Sets Union** (step 1–2), **Segment Tree, part 1** (step 1–2) |
| 13–14 *(tuỳ chọn)* | **Segment Tree, part 2** (step 1) – lazy propagation |

---

## 3. CSES (giai đoạn 1, tuần 1–4)

Bài kinh điển, mỗi bài dạy đúng 1 kỹ thuật. Đây là nơi viết template.

#### Tuần 1 – Sorting & Searching

- [x] [1084 – Apartments](https://cses.fi/problemset/task/1084)
- [x] [1090 – Ferris Wheel](https://cses.fi/problemset/task/1090)
- [x] [1091 – Concert Tickets](https://cses.fi/problemset/task/1091)
- [x] [1619 – Restaurant Customers](https://cses.fi/problemset/task/1619)
- [x] [1629 – Movie Festival](https://cses.fi/problemset/task/1629)
- [x] [1640 – Sum of Two Values](https://cses.fi/problemset/task/1640)
- [x] [1074 – Stick Lengths](https://cses.fi/problemset/task/1074)
- [x] [2183 – Missing Coin Sum](https://cses.fi/problemset/task/2183)
- [x] [1164 – Room Allocation](https://cses.fi/problemset/task/1164)
- [x] [1620 – Factory Machines](https://cses.fi/problemset/task/1620)
- [x] [1085 – Array Division](https://cses.fi/problemset/task/1085)
- [x] [1630 – Tasks and Deadlines](https://cses.fi/problemset/task/1630)

#### Tuần 2 – Two pointers / prefix sum

- [x] [1643 – Maximum Subarray Sum](https://cses.fi/problemset/task/1643)
- [x] [1660 – Subarray Sums I](https://cses.fi/problemset/task/1660)
- [x] [1661 – Subarray Sums II](https://cses.fi/problemset/task/1661)
- [x] [1662 – Subarray Divisibility](https://cses.fi/problemset/task/1662)
- [x] [1641 – Sum of Three Values](https://cses.fi/problemset/task/1641)
- [x] [1645 – Nearest Smaller Values](https://cses.fi/problemset/task/1645)

#### Tuần 3 – Dynamic Programming

- [x] [1633 – Dice Combinations](https://cses.fi/problemset/task/1633)
- [x] [1634 – Minimizing Coins](https://cses.fi/problemset/task/1634)
- [x] [1636 – Coin Combinations II](https://cses.fi/problemset/task/1636)
- [x] [1158 – Book Shop](https://cses.fi/problemset/task/1158)
- [x] [1746 – Array Description](https://cses.fi/problemset/task/1746)
- [x] [1639 – Edit Distance](https://cses.fi/problemset/task/1639)
- [x] [1745 – Money Sums](https://cses.fi/problemset/task/1745)
- [x] [1093 – Two Sets II](https://cses.fi/problemset/task/1093)
- [x] [1097 – Removal Game](https://cses.fi/problemset/task/1097)
- [ ] [1653 – Elevator Rides](https://cses.fi/problemset/task/1653)

#### Tuần 4 – Graph, Tree, Range Query, Math

- [x] [1192 – Counting Rooms](https://cses.fi/problemset/task/1192)
- [x] [1667 – Message Route](https://cses.fi/problemset/task/1667)
- [x] [1668 – Building Teams](https://cses.fi/problemset/task/1668)
- [x] [1669 – Round Trip](https://cses.fi/problemset/task/1669)
- [x] [1671 – Shortest Routes I](https://cses.fi/problemset/task/1671)
- [x] [1672 – Shortest Routes II](https://cses.fi/problemset/task/1672)
- [x] [1679 – Course Schedule](https://cses.fi/problemset/task/1679)
- [x] [1680 – Longest Flight Route](https://cses.fi/problemset/task/1680)
- [x] [1675 – Road Reparation](https://cses.fi/problemset/task/1675)
- [x] [1674 – Subordinates](https://cses.fi/problemset/task/1674)
- [ ] [1131 – Tree Diameter](https://cses.fi/problemset/task/1131)
- [ ] [1132 – Tree Distances I](https://cses.fi/problemset/task/1132)
- [ ] [1687 – Company Queries I](https://cses.fi/problemset/task/1687)
- [ ] [1648 – Dynamic Range Sum Queries](https://cses.fi/problemset/task/1648)
- [ ] [1649 – Dynamic Range Minimum Queries](https://cses.fi/problemset/task/1649)
- [ ] [1651 – Range Update Queries](https://cses.fi/problemset/task/1651)
- [ ] [1143 – Hotel Queries](https://cses.fi/problemset/task/1143)
- [ ] [1095 – Exponentiation](https://cses.fi/problemset/task/1095)
- [ ] [1081 – Common Divisors](https://cses.fi/problemset/task/1081)
- [ ] [1079 – Binomial Coefficients](https://cses.fi/problemset/task/1079)

---

## 4. Codeforces Problemset

Tuần 1–4 theo chủ đề; từ tuần 5 **trộn, không xem tag** (giống contest thật). Cột "Số người giải" giúp bạn biết bài phổ biến.

#### Tuần 1 – Greedy & sorting

| Bài | Rating | Số người giải |
|---|---|---|
| ✓ [1526C2 – Potions (Hard Version)](https://codeforces.com/problemset/problem/1526/C2) | 1600 | 33822 |
| ✓ [1915F – Greetings](https://codeforces.com/problemset/problem/1915/F) | 1500 | 25092 |
| ✓ [1891C – Smilo and Monsters](https://codeforces.com/problemset/problem/1891/C) | 1500 | 22918 |
| ✓ [1826D – Running Miles](https://codeforces.com/problemset/problem/1826/D) | 1700 | 16849 |
| [1695C – Zero Path](https://codeforces.com/problemset/problem/1695/C) | 1700 | 15054 |
| [1554B – Cobb](https://codeforces.com/problemset/problem/1554/B) | 1700 | 14128 |
| [1777C – Quiz Master](https://codeforces.com/problemset/problem/1777/C) | 1700 | 13575 |

#### Tuần 1 – Constructive

| Bài | Rating | Số người giải |
|---|---|---|
| [1542B – Plus and Multiply](https://codeforces.com/problemset/problem/1542/B) | 1500 | 27460 |
| [1646C – Factorials and Powers of Two](https://codeforces.com/problemset/problem/1646/C) | 1500 | 21570 |
| [1538D – Another Problem About Dividing Numbers](https://codeforces.com/problemset/problem/1538/D) | 1700 | 15854 |
| [1700C – Helping the Nature](https://codeforces.com/problemset/problem/1700/C) | 1700 | 12490 |
| [1893B – Neutral Tonality](https://codeforces.com/problemset/problem/1893/B) | 1700 | 12224 |

#### Tuần 2 – Binary search & two pointers

| Bài | Rating | Số người giải |
|---|---|---|
| ✓ [1872E – Data Structures Fan](https://codeforces.com/problemset/problem/1872/E) | 1500 | 23879 |
| ✓ [1985F – Final Boss](https://codeforces.com/problemset/problem/1985/F) | 1500 | 21088 |
| ✓ [1948D – Tandem Repeats?](https://codeforces.com/problemset/problem/1948/D) | 1700 | 13257 |
| ✓ [1626C – Monsters And Spells](https://codeforces.com/problemset/problem/1626/C) | 1700 | 12139 |
| ✓ [1999G2 – Ruler (hard version)](https://codeforces.com/problemset/problem/1999/G2) | 1700 | 12022 |
| [1548B – Integers Have Friends](https://codeforces.com/problemset/problem/1548/B) | 1800 | 12014 |

#### Tuần 2 – Prefix sum / bitmasks

| Bài | Rating | Số người giải |
|---|---|---|
| [1856C – To Become Max](https://codeforces.com/problemset/problem/1856/C) | 1600 | 20186 |
| [1843E – Tracking Segments](https://codeforces.com/problemset/problem/1843/E) | 1600 | 19832 |
| [1829G – Hits Different](https://codeforces.com/problemset/problem/1829/G) | 1600 | 16812 |
| [2129B – Stay or Mirror](https://codeforces.com/problemset/problem/2129/B) | 1600 | 16381 |

#### Tuần 3 – Dynamic Programming

| Bài | Rating | Số người giải |
|---|---|---|
| ✓ [1528A – Parsa's Humongous Tree](https://codeforces.com/problemset/problem/1528/A) | 1600 | 20860 |
| ✓ [1633D – Make Them Equal](https://codeforces.com/problemset/problem/1633/D) | 1600 | 20542 |
| ✓ [1741E – Sending a Sequence Over the Network](https://codeforces.com/problemset/problem/1741/E) | 1600 | 19604 |
| ✓ [1974E – Money Buys Happiness](https://codeforces.com/problemset/problem/1974/E) | 1800 | 12506 |
| [1525D – Armchairs](https://codeforces.com/problemset/problem/1525/D) | 1800 | 11275 |
| [1572A – Book](https://codeforces.com/problemset/problem/1572/A) | 1800 | 11015 |
| [1805D – A Wide, Wide Graph](https://codeforces.com/problemset/problem/1805/D) | 1800 | 10173 |

#### Tuần 3 – Toán & tổ hợp

| Bài | Rating | Số người giải |
|---|---|---|
| [1920C – Partitioning the Array](https://codeforces.com/problemset/problem/1920/C) | 1600 | 22045 |
| [1730B – Meeting on the Line](https://codeforces.com/problemset/problem/1730/B) | 1600 | 19040 |
| [1907E – Good Triples](https://codeforces.com/problemset/problem/1907/E) | 1600 | 17637 |
| [1935D – Exam in MAC](https://codeforces.com/problemset/problem/1935/D) | 1800 | 11488 |
| [1995C – Squaring](https://codeforces.com/problemset/problem/1995/C) | 1800 | 10624 |
| [1627D – Not Adding](https://codeforces.com/problemset/problem/1627/D) | 1900 | 9775 |

#### Tuần 4 – Đồ thị

| Bài | Rating | Số người giải |
|---|---|---|
| ✓ [1833E – Round Dance](https://codeforces.com/problemset/problem/1833/E) | 1600 | 20480 |
| ✓ [1702E – Split Into Two Sets](https://codeforces.com/problemset/problem/1702/E) | 1600 | 19728 |
| ✓ [2063C – Remove Exactly Two](https://codeforces.com/problemset/problem/2063/C) | 1600 | 15692 |
| [1620E – Replace the Numbers](https://codeforces.com/problemset/problem/1620/E) | 1900 | 10364 |
| [2014E – Rendez-vous de Marian et Robin](https://codeforces.com/problemset/problem/2014/E) | 1800 | 9906 |
| [1768D – Lucky Permutation](https://codeforces.com/problemset/problem/1768/D) | 1800 | 9607 |

#### Tuần 4 – Cây

| Bài | Rating | Số người giải |
|---|---|---|
| [1593E – Gardener and Tree](https://codeforces.com/problemset/problem/1593/E) | 1600 | 15595 |
| [1946C – Tree Cutting](https://codeforces.com/problemset/problem/1946/C) | 1600 | 14595 |
| [1689C – Infected Tree](https://codeforces.com/problemset/problem/1689/C) | 1600 | 14448 |
| [1994D – Funny Game](https://codeforces.com/problemset/problem/1994/D) | 1900 | 8028 |
| [1882D – Tree XOR](https://codeforces.com/problemset/problem/1882/D) | 1900 | 7638 |

#### Tuần 5 (trộn, không xem tag)

| Bài | Rating | Số người giải |
|---|---|---|
| [1625C – Road Optimization](https://codeforces.com/problemset/problem/1625/C) | 1700 | 14185 |
| [1537D – Deleting Divisors](https://codeforces.com/problemset/problem/1537/D) | 1700 | 14130 |
| [1931F – Chat Screenshots](https://codeforces.com/problemset/problem/1931/F) | 1700 | 13241 |
| [1628B – Peculiar Movie Preferences](https://codeforces.com/problemset/problem/1628/B) | 1700 | 12969 |
| [1731C – Even Subarrays](https://codeforces.com/problemset/problem/1731/C) | 1700 | 12961 |
| [1969C – Minimizing the Sum](https://codeforces.com/problemset/problem/1969/C) | 1700 | 12303 |
| [1971G – XOUR](https://codeforces.com/problemset/problem/1971/G) | 1700 | 12107 |
| [2050F – Maximum modulo equality](https://codeforces.com/problemset/problem/2050/F) | 1700 | 12076 |
| [1527B2 – Palindrome Game (hard version)](https://codeforces.com/problemset/problem/1527/B2) | 1900 | 8981 |
| [1977C – Nikita and LCM](https://codeforces.com/problemset/problem/1977/C) | 1900 | 8349 |

#### Tuần 6 (trộn, không xem tag)

| Bài | Rating | Số người giải |
|---|---|---|
| [1983D – Swap Dilemma](https://codeforces.com/problemset/problem/1983/D) | 1700 | 12001 |
| [1814B – Long Legs](https://codeforces.com/problemset/problem/1814/B) | 1700 | 11980 |
| [1950F – 0, 1, 2, Tree!](https://codeforces.com/problemset/problem/1950/F) | 1700 | 11691 |
| [1879D – Sum of XOR Functions](https://codeforces.com/problemset/problem/1879/D) | 1700 | 11634 |
| [1986E – Beautiful Array](https://codeforces.com/problemset/problem/1986/E) | 1700 | 11313 |
| [1760G – SlavicG's Favorite Problem](https://codeforces.com/problemset/problem/1760/G) | 1700 | 11307 |
| [1783C – Yet Another Tournament](https://codeforces.com/problemset/problem/1783/C) | 1700 | 11262 |
| [1557C – Moamen and XOR](https://codeforces.com/problemset/problem/1557/C) | 1700 | 11240 |
| [1854A2 – Dual (Hard Version)](https://codeforces.com/problemset/problem/1854/A2) | 1900 | 8213 |
| [1991D – Prime XOR Coloring](https://codeforces.com/problemset/problem/1991/D) | 1900 | 8191 |

#### Tuần 7 (trộn, không xem tag)

| Bài | Rating | Số người giải |
|---|---|---|
| [1992E – Novice's Mistake](https://codeforces.com/problemset/problem/1992/E) | 1700 | 11141 |
| [1955E – Long Inversions](https://codeforces.com/problemset/problem/1955/E) | 1700 | 11139 |
| [1598D – Training Session](https://codeforces.com/problemset/problem/1598/D) | 1700 | 11103 |
| [1550C – Manhattan Subarrays](https://codeforces.com/problemset/problem/1550/C) | 1700 | 11035 |
| [1681D – Required Length](https://codeforces.com/problemset/problem/1681/D) | 1700 | 11022 |
| [1661C – Water the Trees](https://codeforces.com/problemset/problem/1661/C) | 1700 | 11000 |
| [1684D – Traps](https://codeforces.com/problemset/problem/1684/D) | 1700 | 10982 |
| [1699C – The Third Problem](https://codeforces.com/problemset/problem/1699/C) | 1700 | 10972 |
| [1624G – MinOr Tree](https://codeforces.com/problemset/problem/1624/G) | 1900 | 8153 |
| [2133D – Chicken Jockey](https://codeforces.com/problemset/problem/2133/D) | 1900 | 8028 |

#### Tuần 8 (trộn, không xem tag)

| Bài | Rating | Số người giải |
|---|---|---|
| [1709D – Rorororobot](https://codeforces.com/problemset/problem/1709/D) | 1700 | 10969 |
| [1715C – Monoblock](https://codeforces.com/problemset/problem/1715/C) | 1700 | 10942 |
| [2122C – Manhattan Pairs](https://codeforces.com/problemset/problem/2122/C) | 1700 | 10820 |
| [2018C – Tree Pruning](https://codeforces.com/problemset/problem/2018/C) | 1700 | 10710 |
| [1849D – Array Painting](https://codeforces.com/problemset/problem/1849/D) | 1700 | 10701 |
| [1982D – Beauty of the mountains](https://codeforces.com/problemset/problem/1982/D) | 1700 | 10631 |
| [1619E – MEX and Increments](https://codeforces.com/problemset/problem/1619/E) | 1700 | 10510 |
| [1850H – The Third Letter](https://codeforces.com/problemset/problem/1850/H) | 1700 | 10482 |
| [2013D – Minimize the Difference](https://codeforces.com/problemset/problem/2013/D) | 1900 | 7802 |
| [1656D – K-good](https://codeforces.com/problemset/problem/1656/D) | 1900 | 7717 |

#### Tuần 9 (trộn, không xem tag)

| Bài | Rating | Số người giải |
|---|---|---|
| [1845D – Rating System](https://codeforces.com/problemset/problem/1845/D) | 1800 | 9540 |
| [1852A – Ntarsis' Set](https://codeforces.com/problemset/problem/1852/A) | 1800 | 9489 |
| [1775D – Friendly Spiders](https://codeforces.com/problemset/problem/1775/D) | 1800 | 9487 |
| [1922E – Increasing Subsequences](https://codeforces.com/problemset/problem/1922/E) | 1800 | 9464 |
| [1841C – Ranom Numbers](https://codeforces.com/problemset/problem/1841/C) | 1800 | 9386 |
| [1637D – Yet Another Minimization Problem](https://codeforces.com/problemset/problem/1637/D) | 1800 | 9299 |
| [2101B – Quartet Swapping](https://codeforces.com/problemset/problem/2101/B) | 1800 | 9231 |
| [1556D – Take a Guess](https://codeforces.com/problemset/problem/1556/D) | 1800 | 9230 |
| [1763C – Another Array Problem](https://codeforces.com/problemset/problem/1763/C) | 2000 | 8122 |
| [1674E – Breaking the Wall](https://codeforces.com/problemset/problem/1674/E) | 2000 | 7949 |

#### Tuần 10 (trộn, không xem tag)

| Bài | Rating | Số người giải |
|---|---|---|
| [1987D – World is Mine](https://codeforces.com/problemset/problem/1987/D) | 1800 | 9169 |
| [2042C – Competitive Fishing](https://codeforces.com/problemset/problem/2042/C) | 1800 | 9145 |
| [1846E2 – Rudolf and Snowflakes (hard version)](https://codeforces.com/problemset/problem/1846/E2) | 1800 | 9029 |
| [2005C – Lazy Narek](https://codeforces.com/problemset/problem/2005/C) | 1800 | 9005 |
| [1560E – Polycarp and String Transformation](https://codeforces.com/problemset/problem/1560/E) | 1800 | 8998 |
| [1758D – Range = √Sum](https://codeforces.com/problemset/problem/1758/D) | 1800 | 8879 |
| [1923D – Slimes](https://codeforces.com/problemset/problem/1923/D) | 1800 | 8695 |
| [1535D – Playoff Tournament](https://codeforces.com/problemset/problem/1535/D) | 1800 | 8670 |
| [2135C – By the Assignment](https://codeforces.com/problemset/problem/2135/C) | 2000 | 6628 |
| [1951D – Buying Jewels](https://codeforces.com/problemset/problem/1951/D) | 2000 | 6507 |

#### Tuần 11 (trộn, không xem tag)

| Bài | Rating | Số người giải |
|---|---|---|
| [1954D – Colored Balls](https://codeforces.com/problemset/problem/1954/D) | 1800 | 8638 |
| [2121F – Yamakasi](https://codeforces.com/problemset/problem/2121/F) | 1800 | 8585 |
| [1728D – Letter Picking](https://codeforces.com/problemset/problem/1728/D) | 1800 | 8563 |
| [2127D – Root was Built by Love, Broken by Destiny](https://codeforces.com/problemset/problem/2127/D) | 1800 | 8549 |
| [1965B – Missing Subsequence Sum](https://codeforces.com/problemset/problem/1965/B) | 1800 | 8449 |
| [2025D – Attribute Checks](https://codeforces.com/problemset/problem/2025/D) | 1800 | 8305 |
| [1870D – Prefix Purchase](https://codeforces.com/problemset/problem/1870/D) | 1800 | 8284 |
| [1861D – Sorting By Multiplication](https://codeforces.com/problemset/problem/1861/D) | 1800 | 8255 |
| [1716D – Chip Move](https://codeforces.com/problemset/problem/1716/D) | 2000 | 6388 |
| [2165C – Binary Wine](https://codeforces.com/problemset/problem/2165/C) | 2000 | 6337 |

#### Tuần 12 (trộn, không xem tag)

| Bài | Rating | Số người giải |
|---|---|---|
| [1859D – Andrey and Escape from Capygrad](https://codeforces.com/problemset/problem/1859/D) | 1800 | 8234 |
| [1732C1 – Sheikh (Easy version)](https://codeforces.com/problemset/problem/1732/C1) | 1800 | 8217 |
| [1729E – Guess the Cycle Size](https://codeforces.com/problemset/problem/1729/E) | 1800 | 8172 |
| [1691D – Max GEQ Sum](https://codeforces.com/problemset/problem/1691/D) | 1800 | 8124 |
| [1979D – Fixing a Binary String](https://codeforces.com/problemset/problem/1979/D) | 1800 | 8109 |
| [2043D – Problem about GCD](https://codeforces.com/problemset/problem/2043/D) | 1800 | 8095 |
| [1990D – Grid Puzzle](https://codeforces.com/problemset/problem/1990/D) | 1800 | 8084 |
| [1552D – Array Differentiation](https://codeforces.com/problemset/problem/1552/D) | 1800 | 8078 |
| [1988D – The Omnipotent Monster Killer](https://codeforces.com/problemset/problem/1988/D) | 2000 | 6334 |
| [2075D – Equalization](https://codeforces.com/problemset/problem/2075/D) | 2000 | 6239 |

#### Tuần 13 (nâng tầm)

| Bài | Rating | Số người giải |
|---|---|---|
| [1547F – Array Stabilization (GCD version)](https://codeforces.com/problemset/problem/1547/F) | 1900 | 7538 |
| [2000F – Color Rows and Columns](https://codeforces.com/problemset/problem/2000/F) | 1900 | 7405 |
| [1989D – Smithing Skill](https://codeforces.com/problemset/problem/1989/D) | 1900 | 7386 |
| [1895D – XOR Construction](https://codeforces.com/problemset/problem/1895/D) | 1900 | 7378 |
| [1613E – Crazy Robot](https://codeforces.com/problemset/problem/1613/E) | 2000 | 6118 |
| [1830B – The BOSS Can Count Pairs](https://codeforces.com/problemset/problem/1830/B) | 2000 | 6103 |
| [1976D – Invertible Bracket Sequences](https://codeforces.com/problemset/problem/1976/D) | 2000 | 6091 |
| [2115B – Gellyfish and Camellia Japonica](https://codeforces.com/problemset/problem/2115/B) | 2100 | 6027 |

#### Tuần 14 (nâng tầm)

| Bài | Rating | Số người giải |
|---|---|---|
| [1998C – Perform Operations to Maximize Score](https://codeforces.com/problemset/problem/1998/C) | 1900 | 7325 |
| [1545B – AquaMoon and Chess](https://codeforces.com/problemset/problem/1545/B) | 1900 | 7280 |
| [1744E2 – Divisible Numbers (hard version)](https://codeforces.com/problemset/problem/1744/E2) | 1900 | 7185 |
| [1883G2 – Dances (Hard Version)](https://codeforces.com/problemset/problem/1883/G2) | 1900 | 7100 |
| [2124E – Make it Zero](https://codeforces.com/problemset/problem/2124/E) | 2100 | 5934 |
| [2154C2 – No Cost Too Great (Hard Version)](https://codeforces.com/problemset/problem/2154/C2) | 2000 | 5906 |
| [1857G – Counting Graphs](https://codeforces.com/problemset/problem/1857/G) | 2000 | 5886 |
| [2096D – Wonderful Lightbulbs](https://codeforces.com/problemset/problem/2096/D) | 2000 | 5835 |

#### Tuần 15 (nâng tầm)

| Bài | Rating | Số người giải |
|---|---|---|
| [1898D – Absolute Beauty](https://codeforces.com/problemset/problem/1898/D) | 1900 | 7065 |
| [2128E1 – Submedians (Easy Version)](https://codeforces.com/problemset/problem/2128/E1) | 1900 | 7015 |
| [2180C – XOR-factorization](https://codeforces.com/problemset/problem/2180/C) | 1900 | 6983 |
| [1651D – Nearest Excluded Points](https://codeforces.com/problemset/problem/1651/D) | 1900 | 6953 |
| [1900D – Small GCD](https://codeforces.com/problemset/problem/1900/D) | 2000 | 5833 |
| [1616D – Keep the Average High](https://codeforces.com/problemset/problem/1616/D) | 2000 | 5821 |
| [2114F – Small Operations](https://codeforces.com/problemset/problem/2114/F) | 2000 | 5766 |
| [2085D – Serval and Kaitenzushi Buffet](https://codeforces.com/problemset/problem/2085/D) | 2000 | 5721 |

#### Tuần 16 (nâng tầm)

| Bài | Rating | Số người giải |
|---|---|---|
| [2059D – Graph and Graph](https://codeforces.com/problemset/problem/2059/D) | 1900 | 6927 |
| [2001D – Longest Max Min Subsequence](https://codeforces.com/problemset/problem/2001/D) | 1900 | 6814 |
| [1739D – Reset K Edges](https://codeforces.com/problemset/problem/1739/D) | 1900 | 6776 |
| [1918D – Blocking Elements](https://codeforces.com/problemset/problem/1918/D) | 1900 | 6752 |
| [1796D – Maximum Subarray](https://codeforces.com/problemset/problem/1796/D) | 2000 | 5698 |
| [2057D – Gifts Order](https://codeforces.com/problemset/problem/2057/D) | 2000 | 5673 |
| [1753C – Wish I Knew How to Sort](https://codeforces.com/problemset/problem/1753/C) | 2000 | 5658 |
| [1632D – New Year Concert](https://codeforces.com/problemset/problem/1632/D) | 2000 | 5553 |

---

## 5. AtCoder ABC – bài D, E (tuần 5–12)

Đề ngắn, ý tưởng sạch; ABC D ≈ CF 1200–1600, ABC E ≈ CF 1500–1900. Mỗi tuần 4 bài.

**Tuần 5:** [ABC361 D](https://atcoder.jp/contests/abc361/tasks/abc361_d) · [ABC361 E](https://atcoder.jp/contests/abc361/tasks/abc361_e) · [ABC362 D](https://atcoder.jp/contests/abc362/tasks/abc362_d) · [ABC362 E](https://atcoder.jp/contests/abc362/tasks/abc362_e)

**Tuần 6:** [ABC363 D](https://atcoder.jp/contests/abc363/tasks/abc363_d) · [ABC363 E](https://atcoder.jp/contests/abc363/tasks/abc363_e) · [ABC364 D](https://atcoder.jp/contests/abc364/tasks/abc364_d) · [ABC364 E](https://atcoder.jp/contests/abc364/tasks/abc364_e)

**Tuần 7:** [ABC365 D](https://atcoder.jp/contests/abc365/tasks/abc365_d) · [ABC365 E](https://atcoder.jp/contests/abc365/tasks/abc365_e) · [ABC366 D](https://atcoder.jp/contests/abc366/tasks/abc366_d) · [ABC366 E](https://atcoder.jp/contests/abc366/tasks/abc366_e)

**Tuần 8:** [ABC367 D](https://atcoder.jp/contests/abc367/tasks/abc367_d) · [ABC367 E](https://atcoder.jp/contests/abc367/tasks/abc367_e) · [ABC368 D](https://atcoder.jp/contests/abc368/tasks/abc368_d) · [ABC368 E](https://atcoder.jp/contests/abc368/tasks/abc368_e)

**Tuần 9:** [ABC369 D](https://atcoder.jp/contests/abc369/tasks/abc369_d) · [ABC369 E](https://atcoder.jp/contests/abc369/tasks/abc369_e) · [ABC370 D](https://atcoder.jp/contests/abc370/tasks/abc370_d) · [ABC370 E](https://atcoder.jp/contests/abc370/tasks/abc370_e)

**Tuần 10:** [ABC371 D](https://atcoder.jp/contests/abc371/tasks/abc371_d) · [ABC371 E](https://atcoder.jp/contests/abc371/tasks/abc371_e) · [ABC372 D](https://atcoder.jp/contests/abc372/tasks/abc372_d) · [ABC372 E](https://atcoder.jp/contests/abc372/tasks/abc372_e)

**Tuần 11:** [ABC373 D](https://atcoder.jp/contests/abc373/tasks/abc373_d) · [ABC373 E](https://atcoder.jp/contests/abc373/tasks/abc373_e) · [ABC374 D](https://atcoder.jp/contests/abc374/tasks/abc374_d) · [ABC374 E](https://atcoder.jp/contests/abc374/tasks/abc374_e)

**Tuần 12:** [ABC375 D](https://atcoder.jp/contests/abc375/tasks/abc375_d) · [ABC375 E](https://atcoder.jp/contests/abc375/tasks/abc375_e) · [ABC376 D](https://atcoder.jp/contests/abc376/tasks/abc376_d) · [ABC376 E](https://atcoder.jp/contests/abc376/tasks/abc376_e)

---

## 6. Danh sách contest thi ảo (2 contest / tuần)

Toàn bộ là Div.2 và Educational gần đây (không trùng các bài ở mục 4). Nếu đã tham gia contest nào rồi thì chọn contest kế bên.

| Tuần | Contest | Loại |
|---|---|---|
| 1 | [Codeforces Round 1135 (Div. 2)](https://codeforces.com/contest/2285) | Div.2 |
| 1 | [Codeforces Round 1132 (Div. 2)](https://codeforces.com/contest/2284) | Div.2 |
| 2 | [Codeforces Round 1133 (Div. 2)](https://codeforces.com/contest/2280) | Div.2 |
| 2 | [Educational Codeforces Round 195 (Rated for Div. 2)](https://codeforces.com/contest/2276) | Educational |
| 3 | [Codeforces Round 1129 (Div. 2)](https://codeforces.com/contest/2277) | Div.2 |
| 3 | [Codeforces Round 1130 (Div. 2)](https://codeforces.com/contest/2272) | Div.2 |
| 4 | [Codeforces Round 1124 (Div. 2)](https://codeforces.com/contest/2269) | Div.2 |
| 4 | [Educational Codeforces Round 194 (Rated for Div. 2)](https://codeforces.com/contest/2260) | Educational |
| 5 | [Codeforces Round 1123 (Div. 2)](https://codeforces.com/contest/2267) | Div.2 |
| 5 | [Codeforces Round 1121 (Div. 2)](https://codeforces.com/contest/2264) | Div.2 |
| 6 | [Codeforces Round 1120 (Div. 2)](https://codeforces.com/contest/2263) | Div.2 |
| 6 | [Educational Codeforces Round 193 (Rated for Div. 2)](https://codeforces.com/contest/2253) | Educational |
| 7 | [Codeforces Round 1118 (Div. 2)](https://codeforces.com/contest/2258) | Div.2 |
| 7 | [Codeforces Round 1117 (Div. 2)](https://codeforces.com/contest/2257) | Div.2 |
| 8 | [Codeforces Round 1116 (Div. 2)](https://codeforces.com/contest/2256) | Div.2 |
| 8 | [Educational Codeforces Round 192 (Rated for Div. 2)](https://codeforces.com/contest/2242) | Educational |
| 9 | [Codeforces Round 1115 (Div. 2)](https://codeforces.com/contest/2252) | Div.2 |
| 9 | [Codeforces Round 1112 (Div. 2)](https://codeforces.com/contest/2250) | Div.2 |
| 10 | [Codeforces Round 1113 (Div. 2)](https://codeforces.com/contest/2248) | Div.2 |
| 10 | [Educational Codeforces Round 191 (Rated for Div. 2)](https://codeforces.com/contest/2233) | Educational |
| 11 | [Codeforces Round 1111 (Div. 2)](https://codeforces.com/contest/2247) | Div.2 |
| 11 | [Codeforces Round 1108 (Div. 2)](https://codeforces.com/contest/2246) | Div.2 |
| 12 | [Codeforces Round 1105 (Div. 2)](https://codeforces.com/contest/2240) | Div.2 |
| 12 | [Educational Codeforces Round 190 (Rated for Div. 2)](https://codeforces.com/contest/2230) | Educational |
| 13 | [Codeforces Round 1106 (Div. 2)](https://codeforces.com/contest/2238) | Div.2 |
| 13 | [Codeforces Round 1102 (Div. 2)](https://codeforces.com/contest/2234) | Div.2 |
| 14 | [Codeforces Round 1101 (Div. 2)](https://codeforces.com/contest/2232) | Div.2 |
| 14 | [Educational Codeforces Round 189 (Rated for Div. 2)](https://codeforces.com/contest/2225) | Educational |
| 15 | [Codeforces Round 1099 (Div. 2)](https://codeforces.com/contest/2231) | Div.2 |
| 15 | [Codeforces Round 1098 (Div. 2)](https://codeforces.com/contest/2228) | Div.2 |
| 16 | [Codeforces Round 1095 (Div. 2)](https://codeforces.com/contest/2226) | Div.2 |
| 16 | [Educational Codeforces Round 188 (Rated for Div. 2)](https://codeforces.com/contest/2204) | Educational |

---

## 7. Template cần viết sẵn (tuần 1–4)

- [ ] Khung đọc/ghi nhanh, `#define int long long`, nhiều test case
- [ ] Binary search đáp án (`lo/hi`, hàm `check`)
- [ ] Modint / `power(a, b, mod)` / nghịch đảo modulo
- [ ] Giai thừa + `nCr` mod p (tiền xử lý)
- [ ] Sàng Eratosthenes / sàng ước nguyên tố nhỏ nhất (SPF)
- [ ] DSU (path compression + union by size)
- [ ] Dijkstra với `priority_queue`
- [ ] BFS/DFS trên lưới & đồ thị, topo sort
- [ ] Fenwick tree (BIT)
- [ ] Segment tree (point update, range query); lazy để sau
- [ ] Binary lifting / LCA
- [x] Custom hash cho `unordered_map` (R ngẫu nhiên từ `chrono`) – `kata/ref/31-custom-hash.cpp`

---

## 8. Sổ lỗi (mẫu ghi chép)

```
Bài: 1526C2 – Potions
Ý chính: duyệt trái→phải, luôn uống; nếu máu âm thì bỏ lọ âm nhất đã uống (priority_queue)
Dấu hiệu nhận ra: "chọn nhiều nhất phần tử sao cho tổng tiền tố ≥ 0" → greedy + heap "hối hận"
Lỗi của tôi: nghĩ DP O(n²), không để ý n = 2e5
```

Mỗi **thứ 5** đọc lại toàn bộ sổ lỗi. Đây là cách rẻ nhất để biến 200 bài thành "kinh nghiệm".

---

## 9. Tiêu chí kiểm tra tiến độ

| Mốc | Dấu hiệu |
|---|---|
| Hết tuần 4 | Làm xong CSES list không cần xem lời giải với >70% bài; có đủ template |
| Hết tuần 8 | Div.2: A+B+C trong ≤ 50 phút; tự giải ~50% bài 1700 |
| Hết tuần 12 | Giải được D trong ~50% contest; rating ~1700–1800 |
| Hết tuần 16 | Tự giải ~50% bài 1900 trong 45 phút → rating 1900 sẽ đến |

**Sai lầm cần tránh:** giải bài dễ cho "đủ số"; đọc editorial rồi không tự code lại; học FFT/flow/HLD quá sớm; thi xong không upsolve; sợ tụt rating nên không thi.
