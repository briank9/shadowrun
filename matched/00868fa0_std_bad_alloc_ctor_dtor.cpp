// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Magic] Registers the class sr::Ghost so that objects of it can be created by name.
// NAME: sr::Ghost::RegisterClass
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
extern int g_01959cfc;
extern char g_00f5788c[];
extern char g_00868de0[];

struct ClassData {
    int pad[68 / 4];
    ClassData(const WString& name, int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8);
    static void* operator new(unsigned int size) {
        void* p = Mem_AllocWithTlsHeap(size, g_tlsHeap);
        if (p == 0) throw std::bad_alloc();
        return p;
    }
    static void operator delete(void* p);
};
extern ClassData* g_01959cc0;

// FUNCTION: 00868fa0
void Init_sr_Ghost_ClassData()
{
    g_01959cc0 = new ClassData(WString(L"sr::Ghost"), g_01959cfc, 17, 117, 0, (int)g_00f5788c, 0, 0, (int)g_00868de0);
}
