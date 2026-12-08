// STATUS: 63.6% original keeps the loop pointer in ecx and dst in eax; ours swaps those registers
// FUNCTION: 008a47a0
struct E24 {
    int a;
    int b;
    int c;
    int d;
    int e;
    int f;
};

void Array_CopyRange24(E24* p, E24* end, E24* dst)
{
    for (; p != end; p = p + 1) {
        if (dst != 0) {
            dst->a = p->a;
            dst->c = p->c;
            dst->d = p->d;
            dst->e = p->e;
        }
        dst = dst + 1;
    }
}
