// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Map] Registers the world as a class so that it can be created by name.
// NAME: Adept::World::RegisterClass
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
extern int g_01279618;
extern char g_00f1feb8[];
extern ClassData* g_012790c0;
extern int g_012790c4;

// FUNCTION: 004f1590
void Init_Adept_World_ClassData()
{
    g_012790c4 = 0;
    g_012790c0 = new ClassData(WString(L"Adept::World"), g_01279618, 8, 1, 6, (int)g_00f1feb8, 0, 0, 0, 0);
}
