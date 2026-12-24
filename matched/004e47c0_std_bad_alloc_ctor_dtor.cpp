// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Audio] Registers the sound manager as a class so that it can be created by name.
// NAME: Adept::WSoundManager::RegisterClass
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
extern char g_00f1f9d4[];
extern char g_004e3450[];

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
        : ClassData(name, a1, a2, a3, a4, a5) { f_20 = (int)g_004e3450; }
    virtual void v0();
};
extern NodeClassData* g_0127902c;
void InitGlobals();   // 0x4e46b0

// FUNCTION: 004e47c0
void Init_Adept_WSoundManager_ClassData()
{
    g_0127902c = new NodeClassData(WString(L"Adept::WSoundManager"), g_01268cf0, 8, 0xc1, 0, (int)g_00f1f9d4);
    InitGlobals();
}
