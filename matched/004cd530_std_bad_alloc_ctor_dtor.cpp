// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Text] Registers the manager of displayed texts as a class and creates it.
// NAME: Adept::DisplayStringManager::RegisterClass
// Adept::DisplayStringManager ClassData registration + aligned new of the manager (0x46dc70, ctor 0x4cd220).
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
extern int g_01268cf0;
extern char g_00f1eb34[];
extern char g_004cd490[];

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
        : ClassData(name, a1, a2, a3, a4, a5) { f_20 = (int)g_004cd490; }
    virtual void v0();
};
extern NodeClassData* g_01277c30;

void* operator new(unsigned int size, int align);   // 0x46dc70

namespace Adept {
struct DisplayStringManager {
    DisplayStringManager(NodeClassData* cd);   // 0x4cd220
    int pad[7];
};
}
extern Adept::DisplayStringManager* g_01277c2c;

// FUNCTION: 004cd530
void Init_Adept_DisplayStringManager()
{
    g_01277c30 = new NodeClassData(WString(L"Adept::DisplayStringManager"), g_01268cf0, 8, 0x36, 0, (int)g_00f1eb34);
    Adept::DisplayStringManager* m = new (4) Adept::DisplayStringManager(g_01277c30);
    g_01277c2c = m;
}
