// FLAGS: /O1 /Gy
struct FPair { int a; float b; };
// FUNCTION: 00bab855
int __stdcall Math_SumRoundedPairs(int n, const FPair* p)
{
    int sum = 0;
    for (int i = 0; i < n; ++i) {
        sum += p[i].a + (int)p[i].b;
    }
    return sum;
}
