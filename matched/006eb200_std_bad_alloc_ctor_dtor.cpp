// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Effects] Registers the class PixelStorm::Physics so that objects of it can be created by name; also fills a table of random numbers for noise.
// NAME: PixelStorm::Physics::RegisterClass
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
extern int g_01942bcc;
extern char g_00f41acc[];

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
extern NodeClassData* g_01942bc8;

unsigned Rand_Next();                      // 0x487f60
extern float g_randScale;                 // 0x126e4b8
extern float g_noise[256];                // 0x19427c8
// FUNCTION: 006eb200
void Init_PixelStorm_Physics_ClassData()
{
    g_01942bc8 = new NodeClassData(WString(L"PixelStorm::Physics"), g_01942bcc, 11, 0xc, 0, (int)g_00f41acc);
    for (unsigned i = 0; i < 256; ++i) g_noise[i] = (float)((double)(float)(int)(Rand_Next() & 0xffffff) * (double)g_randScale);
}
