# Git Bash đặt /mingw64/bin (DLL của Git) trước MSYS2 → cc1plus nạp nhầm DLL và chết im lặng
export PATH=/c/msys64/ucrt64/bin:$PATH
g++ -O2 -DONLINE_JUDGE -o ./a.exe ./a.cpp && g++ -O2 -DONLINE_JUDGE -o ./b.exe ./b.cpp && g++ -O2 -o ./g.exe ./gen.cpp \
    || { echo "Bien dich LOI"; exit 1; }
for i in $(seq 1 10); do
    printf '\rTest %d' "$i"
    ./g.exe $i > in.txt
    ./a.exe < in.txt > out1.txt
    ./b.exe < in.txt > out2.txt
    if ! diff -wq out1.txt out2.txt > /dev/null; then
        echo; echo "Sai o test $i:"; cat in.txt
        echo; echo "sol:";   cat out1.txt
        echo "brute:"; cat out2.txt
        break
    fi
done
echo; echo "Xong"
