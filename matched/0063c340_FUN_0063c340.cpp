// STATUS: MATCH
// Ctor: arg a stored at +4 by the novtable middle class, then the vptr at 0, arg b at +8, zero at +0xc.
struct __declspec(novtable) Mid {
    virtual void Vf();
    int a;
    Mid(int x) : a(x) {}
};
struct Leaf : Mid {
    int b;
    int c;
    Leaf(int x, int y);
    virtual void Vf();
};

// FUNCTION: 0063c340
Leaf::Leaf(int x, int y) : Mid(x), b(y), c(0) {}
