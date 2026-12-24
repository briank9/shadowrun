// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Core] Registers the class Elemental::Instance so that it can be created by name.
// NAME: Elemental::Instance::RegisterClass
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
extern int g_01279b34;
extern char g_00f28f88[];
extern char g_0046bbc0[];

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
        : ClassData(name, a1, a2, a3, a4, a5) { f_20 = (int)g_0046bbc0; }
    virtual void v0();
};
extern NodeClassData* g_01279b7c;
extern int g_010f30e4;
extern bool g_01279b78, g_01279b79, g_01279b7a;

// FUNCTION: 005703c0
void Init_Elemental_Instance_ClassData()
{
    g_01279b7c = new NodeClassData(WString(L"Elemental::Instance"), g_01279b34, 7, 5, 2, (int)g_00f28f88);
    g_010f30e4 = 8;
    g_01279b78 = false;
    g_01279b79 = false;
    g_01279b7a = false;
}
