// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Core] Registers the class Connect::Node and creates the five handle pools for all objects.
// NAME: Connect::Node_InitClassData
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
        : ClassData(name, a1, a2, a3, a4, a5) { f_20 = 0; }
    virtual void v0();
};
extern NodeClassData* g_01268cf0p;
extern int g_0126e4c4;

struct LockBuckets {
    int pad[13];
    LockBuckets(int size, int base, int flag) throw();
    static void* operator new(unsigned int size) {
        void* p = Mem_AllocWithTlsHeap(size, g_tlsHeap);
        if (p == 0) throw std::bad_alloc();
        return p;
    }
    static void operator delete(void* p);
};
extern LockBuckets* g_011e8cd8[4];
extern LockBuckets* g_011e8ce8;

// FUNCTION: 0046e210
void Init_Connect_Node_ClassData()
{
    g_01268cf0p = new NodeClassData(WString(L"Connect::Node"), g_0126e4c4, 4, 0, 0, 0);
    for (int i = 0; i < 4; i++)
        g_011e8cd8[i] = new LockBuckets(0x2000, i << 13, 1);
    g_011e8ce8 = new LockBuckets(0x8000, 0x8000, 1);
}
