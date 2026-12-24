// STATUS: MATCH
// DOES: [Network] Creates an empty ring list for a number of recorded changes.
// NAME: TransactionRing_Construct
struct MemTag { int v; MemTag(int x) : v(x) {} MemTag(const MemTag& o) : v(o.v) {} };
struct IAlloc {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void* Alloc(unsigned size, MemTag tag);
    virtual void Free(void* p, MemTag tag);
};
extern IAlloc* g_alloc;

struct Arr {
    int n;
    char f4;
    int f8;
    int fc;
    void* f10;
    Arr* Init(int x);
};

// FUNCTION: 00658840
Arr* Arr::Init(int x)
{
    n = x;
    IAlloc* a = g_alloc;
    f10 = a->Alloc(n * 4, MemTag(0x35));
    fc = 0;
    f8 = 0;
    f4 = 1;
    return this;
}
