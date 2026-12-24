// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Effects] Registers the class PixelStorm::Component so that objects of it can be created by name.
// NAME: PixelStorm::Component::RegisterClass
#include <new>
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
struct CRITICAL_SECTION_ { int d[6]; };
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(CRITICAL_SECTION_* p);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(CRITICAL_SECTION_* p);
void* __stdcall Mem_AllocWithTlsHeap(unsigned int size, void* heap);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* g_tlsHeap;
extern void* g_strHeap;
extern void* g_poolHeap;
extern CRITICAL_SECTION_ g_poolCs;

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
extern int g_01279b98;
extern char g_00f3efd8[];
int PixelStorm_CreateComponent(int tag);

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
        : ClassData(name, a1, a2, a3, a4, a5) { f_20 = (int)PixelStorm_CreateComponent; }
    virtual void v0();
};
extern NodeClassData* g_01941a30;

struct PoolHead {
    int a, b, c, d;
    PoolHead() : a(0), b(0), c(0), d(0) {}
    static void* operator new(unsigned int size) {
        void* p = Mem_AllocWithTlsHeap(size, g_poolHeap);
        if (p == 0) throw std::bad_alloc();
        return p;
    }
    static void operator delete(void* p);
};
extern PoolHead* g_01941a34;

// FUNCTION: 006af0a0
void Init_PixelStorm_Component_ClassData()
{
    g_01941a30 = new NodeClassData(WString(L"PixelStorm::Component"), g_01279b98, 0xb, 0x1e, 0xb, (int)g_00f3efd8);
    EnterCriticalSection(&g_poolCs);
    g_01941a34 = new PoolHead;
    LeaveCriticalSection(&g_poolCs);
}
