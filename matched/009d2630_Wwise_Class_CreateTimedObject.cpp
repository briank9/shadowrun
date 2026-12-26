// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Creates the sound output: DirectSound, or one without a device when that is wanted or DirectSound fails.
// NAME: Wwise::Sink_Create
typedef unsigned int size_t;
typedef unsigned long DWORD;
extern "C" __declspec(dllimport) DWORD __stdcall GetTickCount(void);
void* AkMalloc(unsigned long size, long poolId);
namespace AK {
    namespace MemoryMgr {
        int Free(long poolId, void* p);
    }
}
extern long g_poolId; // 0x1106f8c

struct BaseObj {
    virtual void ScalarDelete(int flag); // +0x0
    virtual void v1(); // +0x4
    virtual void v2(); // +0x8
    virtual void Cleanup(); // +0xc
};
struct SubObjA : BaseObj {
    char pad[0x44];
    SubObjA();
    int InitDirectSound(int a);
    static void* operator new(size_t size, long poolId) { return AkMalloc(size, poolId); }
    static void operator delete(void*, long) {}
};
struct MidObj : BaseObj {
    int f4;
    int f8;
    int fc;
    int f10;
    int f14;
    int f18;
    MidObj() : f18(0) {
        f4 = 0x4f000000;
        f8 = 0xcf000000;
        fc = 0;
        f10 = 0;
        f14 = 0;
    }
};
struct SubObjB : MidObj {
    DWORD f1c; // GetTickCount()
    SubObjB() {
        f1c = GetTickCount();
        f18 = 3;
    }
    static void* operator new(size_t size, long poolId) { return AkMalloc(size, poolId); }
    static void operator delete(void*, long) {}
};

// FUNCTION: 009d2630
BaseObj* CreateTimedObject(int* param, char flag) {
    if (flag == 0) {
        SubObjA* a = new (g_poolId) SubObjA();
        if (a != 0) {
            if (a->InitDirectSound(*param) == 1) {
                return a;
            }
            a->Cleanup();
            a->ScalarDelete(1);
            AK::MemoryMgr::Free(g_poolId, a);
        }
    }
    return new (g_poolId) SubObjB();
}
