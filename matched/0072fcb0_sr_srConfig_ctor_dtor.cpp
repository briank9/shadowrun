// STATUS: MATCH
// DOES: [Data] Destroys the settings resource of the game.
// NAME: sr::srConfig::~srConfig
extern void* g_heap;
extern void __stdcall Mem_FreeOrRelease(void* p, void* heap);
extern void __stdcall Mem_FreeIfSet(void* p);
extern void __stdcall Rec_Dtor(void* p);
extern void __stdcall EhVecDtorIter(void* p, unsigned size, int count, void* dtor);

struct TblA {
    int f0;
    int f4;
    void* f8;
    int fc;
    void* f10;
    int f14;
    ~TblA() {
        if (f10 != 0) {
            Mem_FreeOrRelease(f10, g_heap);
        }
        void* p = f8;
        if (p != 0) {
            EhVecDtorIter(p, 8, *(int*)((char*)p - 4), (void*)Mem_FreeIfSet);
            Mem_FreeOrRelease((char*)p - 4, g_heap);
        }
    }
};
struct TblB {
    int f0;
    int f4;
    void* f8;
    int fc;
    void* f10;
    int f14;
    ~TblB() {
        if (f10 != 0) {
            Mem_FreeOrRelease(f10, g_heap);
        }
        void* p = f8;
        if (p != 0) {
            EhVecDtorIter(p, 8, *(int*)((char*)p - 4), (void*)Rec_Dtor);
            Mem_FreeOrRelease((char*)p - 4, g_heap);
        }
    }
};

struct IObjA {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void Release();
};
struct IObjB {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void Release();
};

namespace Elemental {
struct ElementalConfig {
    virtual ~ElementalConfig();
    char pad_4[0x198];
};
}

namespace sr {
struct srConfig : Elemental::ElementalConfig {
    TblA a;          // 0x19c
    TblB b;          // 0x1b4
    IObjA* objA;     // 0x1cc
    int f1d0;
    IObjB* objB;     // 0x1d4
    virtual ~srConfig();
};

// FUNCTION: 0072fcb0
srConfig::~srConfig() {
    if (objA != 0) objA->Release();
    if (objB != 0) objB->Release();
}
}
