// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Destroys a mixer bus or other parent object with its lists and frees the memory if asked to.
// NAME: Wwise::ActiveParent_ScalarDtor_009b47c0

extern "C" int __cdecl AK_MemoryMgr_Free(int poolId, void* ptr);
extern int g_poolId;

struct Base0 {
    unsigned char pad04[0x18];
    virtual ~Base0();
};

struct Base1 {
    virtual void v0() = 0;
};

struct Arr {
    unsigned int m_uReserved;
    void* m_pItems;
    void* m_pEnd;
    __forceinline ~Arr() {
        if (m_pItems) {
            m_pEnd = m_pItems;
            AK_MemoryMgr_Free(g_poolId, m_pItems);
            m_pItems = 0;
            m_pEnd = 0;
            m_uReserved = 0;
        }
    }
};

struct Derived : Base0, Base1 {
    unsigned char pad20[0x44];
    Arr arr;

    static void* operator new(unsigned int, void* p) { return p; }
    static void operator delete(void*, void*) {}
    static void operator delete(void* p, unsigned int size);
    virtual void v0() {}
    Derived() {}
    virtual __forceinline ~Derived() {}
};

// FUNCTION: 009b47c0 ??_GDerived@@UAEPAXI@Z
Derived* force_emit() { return new (0) Derived; }
