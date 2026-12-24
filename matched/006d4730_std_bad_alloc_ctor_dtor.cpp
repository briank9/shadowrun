// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Effects] Registers the class PixelStorm::RibbonRenderer so that objects of it can be created by name; also stores its two edge points.
// NAME: PixelStorm::RibbonRenderer::RegisterClass
#include <new>
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
void* __stdcall Mem_AllocWithTlsHeap(unsigned int size, void* heap);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* g_tlsHeap;
extern void* g_strHeap;
extern void* g_arrHeap;
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;                         // 0x011e86e0
void* operator new[](unsigned int bytes, AllocDesc& d); // 0x004010e1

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
extern int g_01942170;
extern char g_00f40880[];
void RibbonRenderer_Create();   // 0x6d4660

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
        : ClassData(name, a1, a2, a3, a4, a5) { f_20 = (int)RibbonRenderer_Create; }
    virtual void v0();
};
extern NodeClassData* g_0194216c;

struct Vec3 {
    float x, y, z;
    void Set(float a, float b, float c) { x = a; y = b; z = c; }
};
struct Vec3Array {
    Vec3* data;
    int capacity;
    Vec3Array(int n) throw() : data(0), capacity(n) { data = new (g_allocDesc) Vec3[capacity]; }
    static void* operator new(unsigned int size) {
        void* p = Mem_AllocWithTlsHeap(size, g_arrHeap);
        if (p == 0) throw std::bad_alloc();
        return p;
    }
    static void operator delete(void* p, int);
};
extern Vec3Array* g_01942168;

// FUNCTION: 006d4730
void Init_PixelStorm_RibbonRenderer_ClassData()
{
    g_0194216c = new NodeClassData(WString(L"PixelStorm::RibbonRenderer"), g_01942170, 0xb, 0x17, 8, (int)g_00f40880);
    g_01942168 = new Vec3Array(2);
    g_01942168->data[0].Set(1.0f, 0.0f, 0.0f);
    g_01942168->data[1].Set(-1.0f, 0.0f, 0.0f);
}
