// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [AI] Registers the class sr::teamp_capture so that objects of it can be created by name.
// NAME: sr::teamp_capture::RegisterClass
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
extern int g_01959738;
extern char g_00f56030[];
extern char g_0084e7b0[];

struct ClassData {
    int pad[64 / 4];
    ClassData(const WString& name, int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8);
    static void* operator new(unsigned int size) {
        void* p = Mem_AllocWithTlsHeap(size, g_tlsHeap);
        if (p == 0) throw std::bad_alloc();
        return p;
    }
    static void operator delete(void* p);
};
extern ClassData* g_01959728;

// FUNCTION: 0084e860
void Init_sr_teamp_capture_ClassData()
{
    g_01959728 = new ClassData(WString(L"sr::teamp_capture"), g_01959738, 17, 597, 2, (int)g_00f56030, (int)g_0084e7b0, 0, 0);
}
