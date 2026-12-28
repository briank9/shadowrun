// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Rendering] Works out the hash of a colour gradient from its colours and positions.
// NAME: XuiTextureCache_HashGradient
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
