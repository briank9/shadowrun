// STATUS: MATCH (returns the last loaded field (eax role at ret))
// FLAGS: /O2 /Gy /EHsc
struct Acc4 {
    int a, b, c, d;
    int AccumFrom(const Acc4* o);
};

// FUNCTION: 00ad1960
int Acc4::AccumFrom(const Acc4* o)
{
    int r = o->a;
    if (a > r) r = a;
    a = r;
    b += o->b;
    c += o->c;
    int t = o->d; d += t; return t;
}
