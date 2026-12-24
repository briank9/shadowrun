// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Animation] Registers the class FasaAnim::Rig and creates the pose memory of the thread.
// NAME: FasaAnim::Rig::RegisterClass
#include <new>
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
void* __stdcall Mem_AllocWithTlsHeap(unsigned int size, void* heap);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* g_tlsHeap;
extern void* g_011e86d8;
inline void FreeStr(void* p) { Mem_FreeOrRelease(p, g_011e86d8); }

struct WString {
    wchar_t* p;
    void Assign(const wchar_t* s);
    WString(const wchar_t* s) { Assign(s); }
    ~WString() {
        if (p != 0) {
            if (InterlockedDecrement((long volatile*)((char*)p - 4)) == 0)
                FreeStr((char*)p - 4);
        }
    }
};
extern int g_01277960;
extern char g_00f1b9a0[];
extern char g_0047c800[];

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
        : ClassData(name, a1, a2, a3, a4, a5) { f_20 = (int)g_0047c800; }
    virtual void v0();
};
extern NodeClassData* g_01268e34;
extern "C" __declspec(dllimport) unsigned long __stdcall TlsAlloc();
extern "C" __declspec(dllimport) int __stdcall TlsSetValue(unsigned long idx, void* v);
extern unsigned long g_01268e38;

struct ChannelSet {
    int d[4];
    ChannelSet();
    static void* operator new(unsigned int size) {
        void* p = Mem_AllocWithTlsHeap(size, g_011e86d8);
        if (p == 0) throw std::bad_alloc();
        return p;
    }
    static void operator delete(void* p);
};

// FUNCTION: 0047cc60
void Init_FasaAnim_Rig_ClassData()
{
    g_01268e34 = new NodeClassData(WString(L"FasaAnim::Rig"), g_01277960, 0x15, 8, 0, (int)g_00f1b9a0);
    g_01268e38 = TlsAlloc();
    TlsSetValue(g_01268e38, new ChannelSet());
}
