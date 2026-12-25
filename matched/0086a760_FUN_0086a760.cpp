// STATUS: MATCH
// DOES: [Core] Stores a reference to an object (the number at its offset 4, or zero for none) together with a second value.
struct Src {
    int pad_0;
    int x;
};
struct Out {
    int a;
    int b;
    Out& Set(const Src* p, int v);
};

// FUNCTION: 0086a760
Out& Out::Set(const Src* p, int v)
{
    *(volatile int*)&a = 0;
    if (p) {
        a = p->x;
        b = v;
    } else {
        a = 0;
        b = v;
    }
    return *this;
}
