// STATUS: MATCH
// FUNCTION: 0x009b2b70
// COMPILER: 1310
// FLAGS: /O2 /Ob2 /Gy /G6
// DOES: [Audio] Creates a group of sound objects with the given number and enters it into the table of sound objects.
// NAME: Wwise::ActorMixer_Create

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
    char pad[0x80];
    BaseObj(unsigned int id);
    int AddToIndex();
};

struct MidObj : public BaseObj {
    SubArr m_arr;
    __forceinline MidObj(unsigned int id) : BaseObj(id) {}
};

struct Derived : public MidObj {
    __forceinline Derived(unsigned int id) : MidObj(id) {}
    virtual void Vf0();
    virtual void VfB();
};

inline void* operator new(unsigned int sz, long poolId) {
    return AkNewAlloc(sz, poolId);
}

Derived* Factory_CreateAcObjectInsert(unsigned int id) {
    Derived* p = new(g_poolId) Derived(id);
    if (!p) {
        return 0;
    }
    if (p->AddToIndex() != 1) {
        p->Release();
        return 0;
    }
    return p;
}
