// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Map] Registers the class sr::srWorld so that objects of it can be created by name.
// NAME: sr::srWorld::RegisterClass
#include <new>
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
extern int g_01279c4c;
extern char g_00f5e064[];
extern char g_008faba0[];
extern char g_008fabd0[];

struct ClassData {
    int pad[80 / 4];
    ClassData(const WString& name, int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9);
    static void* operator new(unsigned int size) {
        void* p = Mem_AllocWithTlsHeap(size, g_tlsHeap);
        if (p == 0) throw std::bad_alloc();
        return p;
    }
    static void operator delete(void* p);
};
extern ClassData* g_0195a124;
extern char g_010f2da4[];
extern void* g_012799c0;

// FUNCTION: 008fac30
void Init_sr_srWorld_ClassData()
{
    g_0195a124 = new ClassData(WString(L"sr::srWorld"), g_01279c4c, 0x11, 7, 6, (int)g_00f5e064, 0, 0, (int)g_008faba0, (int)g_008fabd0);
    g_012799c0 = g_010f2da4;
}
