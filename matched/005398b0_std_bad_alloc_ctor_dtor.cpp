// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Core] Registers the class Elemental::ElementalConfig so that it can be created by name and sets up its standard values.
// NAME: Elemental::ElementalConfig::RegisterClass
#include <new>
#include <string.h>
#pragma intrinsic(memset)
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
void* __stdcall Mem_AllocWithTlsHeap(unsigned int size, void* heap);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* g_tlsHeap;
extern void* g_strHeap;

struct WString {
    wchar_t* p;
    void Assign(const wchar_t* s);
    WString(const wchar_t* s) { Assign(s); }
    ~WString() {
        if (p != 0) {
            if (InterlockedDecrement((long volatile*)((char*)p - 4)) == 0)
                Mem_FreeOrRelease((char*)p - 4, g_strHeap);
        }
    }
};
extern int g_01268cf0;
extern char g_00f27f70[];
extern char g_00539820[];

struct ClassData {
    virtual void v0();
    int pad_4[7];
    ClassData(const WString& name, int a1, int a2, int a3, int a4, int a5);
    static void* operator new(unsigned int size) {
        void* p = Mem_AllocWithTlsHeap(size, g_tlsHeap);
        if (p == 0) throw std::bad_alloc();
        return p;
    }
    static void operator delete(void* p);
};

struct NodeClassData : ClassData {
    int f_20;
    NodeClassData(const WString& name, int a1, int a2, int a3, int a4, int a5)
        : ClassData(name, a1, a2, a3, a4, a5) { f_20 = (int)g_00539820; }
    virtual void v0();
};
extern NodeClassData* g_01279894;

struct GfxSettings {
    int level;          // +0
    bool lowRes;        // +4
    int hwThreads;      // +8
    float f0c;          // +0xc
    float f10;          // +0x10
    int texReduce;      // +0x14
    int geomLod;        // +0x18
    int shaderSpec;     // +0x1c
    bool noShadows;     // +0x20
};
extern GfxSettings g_gfxCurrent;   // 0x127984c
extern GfxSettings g_gfxPending;   // 0x1279870


// FUNCTION: 005398b0
void Init_Elemental_ElementalConfig_ClassData()
{
    g_01279894 = new NodeClassData(WString(L"Elemental::ElementalConfig"), g_01268cf0, 7, 0x19, 10, (int)g_00f27f70);
    memset(&g_gfxPending, 0, sizeof(GfxSettings));
    g_gfxPending.lowRes = false;
    g_gfxPending.hwThreads = 1;
    g_gfxPending.f0c = 1.0f;
    g_gfxPending.f10 = 1.0f;
    g_gfxCurrent = g_gfxPending;
}
