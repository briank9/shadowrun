// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Objects] Registers the class sr::VTV so that objects of it can be created by name.
// NAME: sr::VTV::RegisterClass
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
extern int g_01959f38;
extern char g_00f4e240[];
extern char g_007f98c0[];
extern char g_007f9900[];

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
extern ClassData* g_0195954c;

// FUNCTION: 007f9dc0
void Init_sr_VTV_ClassData()
{
    g_0195954c = new ClassData(WString(L"sr::VTV"), g_01959f38, 17, 97, 5, (int)g_00f4e240, 0, 0, (int)g_007f98c0, (int)g_007f9900);
}
