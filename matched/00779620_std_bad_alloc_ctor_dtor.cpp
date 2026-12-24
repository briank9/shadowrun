// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [AI] Start-up: registers the class for the AI of characters.
// NAME: sr::srAI::RegisterClass
#include <new>
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
extern "C" __declspec(dllimport) void __stdcall InitializeCriticalSection(void* cs);
void* __stdcall Mem_AllocWithTlsHeap(unsigned int size, void* heap);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* g_tlsHeap;
extern void* g_strHeap;
extern void* g_listHeap;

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
extern int g_01279d84;
extern char g_00f49c58[];
extern char g_01102000[];
void Factory_00779440();

struct ClassData {
    virtual void v0();
    int pad_4[15];
    ClassData(const WString& name, int a1, int a2, int a3, int a4, int a5, void (*f)(), int a6, int a7);
    static void* operator new(unsigned int size) {
        void* p = Mem_AllocWithTlsHeap(size, g_tlsHeap);
        if (p == 0) throw std::bad_alloc();
        return p;
    }
    static void operator delete(void* p);
};
extern ClassData* g_019541bc;

struct EmptyA { EmptyA() throw() {} EmptyA(const EmptyA&) throw() {} };
struct Registry {
    int f0;
    int a, b, c;
    Registry(EmptyA e = EmptyA()) : a(0), b(0), c(0) {}
    static void* operator new(unsigned int size) {
        void* p = Mem_AllocWithTlsHeap(size, g_listHeap);
        if (p == 0) throw std::bad_alloc();
        return p;
    }
    static void operator delete(void* p) { Mem_FreeOrRelease(p, g_listHeap); }
};
extern Registry* g_019541b8;
extern char g_019541a0[];

// FUNCTION: 00779620
void Init_sr_srAI_ClassData()
{
    g_019541bc = new ClassData(WString(L"sr::srAI"), g_01279d84, 0x11, 0x26, 3, (int)g_00f49c58, Factory_00779440, 6, (int)g_01102000);
    g_019541b8 = new Registry;
    InitializeCriticalSection(g_019541a0);
}
