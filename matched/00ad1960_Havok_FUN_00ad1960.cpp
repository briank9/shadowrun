// STATUS: 71.8% (struct max+accumulate; original keeps the pointer in eax and r in edx, ours swaps them)
// FLAGS: /O2 /Gy /EHsc
struct Acc4 {
    int a, b, c, d;
    void AccumFrom(const Acc4* o);
};

// FUNCTION: 00ad1960
void Acc4::AccumFrom(const Acc4* o)
{
    int r = o->a;
    if (a > r) r = a;
    a = r;
    b += o->b;
    c += o->c;
    d += o->d;
}
