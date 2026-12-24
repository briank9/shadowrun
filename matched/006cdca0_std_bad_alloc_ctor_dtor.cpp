// STATUS: MATCH
// Static init: ClassData registration (template 0046c080) + new V3Array(4) (ctor throw() drops the EH state) with 5 pentagon vectors (copy of 006cdca0).
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Effects] Registers the class PixelStorm::PentaTubeRenderer so that objects of it can be created by name; also stores the corners of its ring.
// NAME: PixelStorm::PentaTubeRenderer::RegisterClass
#include <new>
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
void* __stdcall Mem_AllocWithTlsHeap(unsigned int size, void* heap);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* g_tlsHeap;
extern void* g_strHeap;
extern void* g_arrHeap;
struct AllocDesc { int d; };
extern AllocDesc g_allocDesc;
void* operator new[](unsigned int size, AllocDesc& d);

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
extern int g_parentClassData;
extern char g_00f405e8[];
extern char g_006cdbd0[];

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

struct TheClassData : ClassData {
    int f_20;
    TheClassData(const WString& name, int a1, int a2, int a3, int a4, int a5)
        : ClassData(name, a1, a2, a3, a4, a5) { f_20 = (int)g_006cdbd0; }
    virtual void v0();
};
extern TheClassData* g_classData;

struct V3 {
    float x, y, z;
    void Set(float a, float b, float c) { x = a; y = b; z = c; }
};
struct V3Array {
    V3* data;
    int capacity;
    V3Array(int n) throw() { capacity = n; data = 0; data = new (g_allocDesc) V3[n]; }
    static void* operator new(unsigned int size) {
        void* p = Mem_AllocWithTlsHeap(size, g_arrHeap);
        if (p == 0) throw std::bad_alloc();
        return p;
    }
};
extern V3Array* g_dirs;

// FUNCTION: 006cdca0
void Init_ClassData_006cdca0()
{
    g_classData = new TheClassData(WString(L"PixelStorm::PentaTubeRenderer"), g_parentClassData, 0xb, 0x1b, 8, (int)g_00f405e8);
    g_dirs = new V3Array(5);
    g_dirs->data[0].Set(0.0f, 0.0f, 1.0f);
    g_dirs->data[1].Set(0.95105648f, 0.0f, 0.30901700f);
    g_dirs->data[2].Set(0.58778524f, 0.0f, -0.80901670f);
    g_dirs->data[3].Set(-0.58778524f, 0.0f, -0.80901670f);
    g_dirs->data[4].Set(-0.95105648f, 0.0f, 0.30901700f);
}
