// STATUS: MATCH (cl 13.10)
// FUNCTION: 0x009b2210
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Creates a layer container with the given number and enters it into the table of sound objects.
// NAME: Wwise::LayerCntr_Create

extern long g_poolId;
void* AkNewAlloc(unsigned int sz, long poolId);

struct SubArr {
    int a, b, c;
    __forceinline SubArr() : a(0), b(0), c(0) {}
};

struct Base1 {
    virtual void Vf0();
    virtual void Vf1();
    virtual void Release();
    int pad[6];
};

struct Base2 {
    virtual void VfB();
};

struct BaseObj : public Base1, public Base2 {
    char pad[0x8c];
    BaseObj(unsigned int id);
    int AddToIndex();
};

struct Derived : public BaseObj {
    SubArr m_arr;

    __forceinline Derived(unsigned int id) : BaseObj(id) {}
    virtual void Vf0();
    virtual void VfB();
};

inline void* operator new(unsigned int sz, long poolId) {
    return AkNewAlloc(sz, poolId);
}

Derived* Factory_CreateObjectB8(unsigned int id) {
    Derived* p = new(g_poolId) Derived(id);
    if (p) {
        if (p->AddToIndex() != 1) {
            p->Release();
            p = 0;
        }
    }
    return p;
}
