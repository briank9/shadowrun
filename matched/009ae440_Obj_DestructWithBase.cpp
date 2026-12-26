// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Destroys a random or sequence container and frees its memory if asked to.
// NAME: Wwise::RanSeqCntr_ScalarDtor

struct Base1 {
    int pad1[6];
    virtual ~Base1();
};

struct Base2 {
    virtual void v2();
};

struct ObjWithBase : Base1, Base2 {
    char pad2[0xf0 - 0x20];

    static void operator delete(void* p, unsigned int sz);
    static void* operator new(unsigned int, void* p) { return p; }
    static void operator delete(void*, void*) {}
    void Cleanup();

    ObjWithBase() {}
    virtual ~ObjWithBase() {
        Cleanup();
    }
};

// FUNCTION: 0x009ae440 ??_GObjWithBase@@UAEPAXI@Z
ObjWithBase* force_dtor() {
    return new (0) ObjWithBase;
}
