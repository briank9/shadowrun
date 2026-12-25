// STATUS: MATCH
// DOES: [Containers] Creates a record of three floats with an empty linked list behind them.
struct Bad { int Ctor(); };
struct Obj {
    float f0, f1, f2;
    char pad_c[4];
    int r;
    int z;
    int m1;
    Obj* Init(const float* s);
};

// FUNCTION: 0084e1d0
Obj* Obj::Init(const float* s) {
    Bad* bad = (Bad*)((char*)this + 0xc);
    int* q = (int*)bad;
    q[1] = bad->Ctor();
    q[2] = 0;
    q[3] = -1;
    f0 = s[0];
    f1 = s[1];
    f2 = s[2];
    return this;
}
