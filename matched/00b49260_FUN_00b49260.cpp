// STATUS: MATCH
// DOES: [Containers] Constructor of an empty table that can hold several values for one pointer.
// NAME: hkPointerMultiMap_ctor_00b49260
// FUNCTION: 00b49260
struct Pool {
    int a;
    int b;
    int c;
    void Pool_AllocZero0x80();
};

struct Obj {
    int a;
    int b;
    unsigned int c;
    Pool pool;
    int f18;
    Obj* Init();
};

Obj* Obj::Init()
{
    a = 0;
    b = 0;
    c = 0x80000000;
    pool.Pool_AllocZero0x80();
    f18 = -1;
    return this;
}
