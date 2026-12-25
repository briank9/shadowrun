// STATUS: MATCH
// DOES: [Network] Copies the 64-bit number of a network identifier (offset 0x48) from another one and clears its stored text.
struct Pair {
    int a;
    int b;
};

struct Obj {
    char pad_0[4];
    unsigned char flag;
    char pad_5[0x43];
    Pair pair;
    Obj* CopyStateFrom(Obj* src);
};

// FUNCTION: 0050edd0
Obj* Obj::CopyStateFrom(Obj* src)
{
    Pair* p = src ? &src->pair : (Pair*)0;
    pair.a = p->a;
    pair.b = p->b;
    flag = 0;
    return this;
}
