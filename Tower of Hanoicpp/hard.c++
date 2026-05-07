#include <iostream>
#include <chrono>        // مكتبة قياس الوقت
using namespace std;
using namespace std::chrono;

void hanoi(int n, char src, char dst, char aux)
{
    if (n == 0) return;
    hanoi(n - 1, src, aux, dst);
    cout << "Move disk " << n
         << " from "    << src
         << " to "      << dst
         << endl;
    hanoi(n - 1, aux, dst, src);
}

int main()
{
    int n = 3;

    cout << "Tower of Hanoi with " << n << " disks:" << endl;
    cout << "-------------------------------"          << endl;

    auto start = high_resolution_clock::now();   // ← بداية القياس
    hanoi(n, 'A', 'C', 'B');
    auto end   = high_resolution_clock::now();   // ← نهاية القياس

    cout << "-------------------------------"          << endl;
    cout << "Total moves = " << ((1 << n) - 1)        << endl;

    auto duration = duration_cast<milliseconds>(end - start);
    cout << "Time taken  = " << duration.count() << " ms" << endl;

    return 0;
}
