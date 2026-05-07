using System;
using System.Diagnostics;   // مكتبة قياس الوقت

class TowerOfHanoi
{
    static void Hanoi(int n, char src, char dst, char aux)
    {
        if (n == 0) return;
        Hanoi(n - 1, src, aux, dst);
        Console.WriteLine($"Move disk {n} from {src} to {dst}");
        Hanoi(n - 1, aux, dst, src);
    }

    static void Main(string[] args)
    {
        int n = 10;

        Console.WriteLine($"Tower of Hanoi with {n} disks:");
        Console.WriteLine("-------------------------------");

        var sw = Stopwatch.StartNew();   // ← بداية القياس
        Hanoi(n, 'A', 'C', 'B');
        sw.Stop();                       // ← نهاية القياس

        Console.WriteLine("-------------------------------");

        int totalMoves = (int)Math.Pow(2, n) - 1;
        Console.WriteLine($"Total moves = {totalMoves}");
        Console.WriteLine($"Time taken  = {sw.ElapsedMilliseconds} ms");
    }
}