int F(int n){
    if (n == 1) return 1;
    return n * F(n-1);
}
Console.WriteLine(F(4));