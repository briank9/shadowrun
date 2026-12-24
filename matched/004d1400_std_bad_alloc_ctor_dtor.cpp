// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Map] Registers the sector map as a class and prepares its working memory for each thread.
// NAME: Adept::SectorMap::RegisterClass
#include <new>
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
extern "C" __declspec(dllimport) unsigned long __stdcall TlsAlloc();
extern "C" __declspec(dllimport) int __stdcall TlsSetValue(unsigned long i, void* v);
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
extern int g_01279210;
extern char g_00f1ec7c[];
extern char g_004d06f0[];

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
        : ClassData(name, a1, a2, a3, a4, a5) { f_20 = (int)g_004d06f0; }
    virtual void v0();
};
extern NodeClassData* g_01278c74;
extern unsigned long g_01278c7c;

struct TlsBlock {
    int a, b, c, d;
    TlsBlock() : a(0), b(0), c(0), d(0) {}
    static void* operator new(unsigned int size) {
        void* p = Mem_AllocWithTlsHeap(size, g_strHeap);
        if (p == 0) throw std::bad_alloc();
        return p;
    }
    static void operator delete(void* p);
};

// FUNCTION: 004d1400
void Init_Adept_SectorMap_ClassData()
{
    g_01278c74 = new NodeClassData(WString(L"Adept::SectorMap"), g_01279210, 8, 0x2b, 6, (int)g_00f1ec7c);
    g_01278c7c = TlsAlloc();
    TlsSetValue(g_01278c7c, new TlsBlock);
}
