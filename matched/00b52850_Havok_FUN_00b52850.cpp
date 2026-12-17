// STATUS: 13.3% pair push (copy of 00ae9ae0 shape); the original keeps both args in callee-saved regs across the grow call
struct Vec8 { void* data; int count; unsigned cap; };
void Vec8_Grow(Vec8* v, int n);
struct Pair8b { int a; int b; };
struct Holder8 {
    char pad[0x18];
    Vec8 v;
    void Add(int x, int y);
};

// FUNCTION: 00b52850
void Holder8::Add(int x, int y)
{
    Vec8* p = &v;
    if (p->count == (int)(p->cap & 0x3fffffff)) Vec8_Grow(p, 8);
    Pair8b* arr = (Pair8b*)p->data;
    arr[p->count].a = x;
    arr[p->count].b = y;
    p->count = p->count + 1;
}
