// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Effects] Registers the class PixelStorm::TriTubeRenderer so that objects of it can be created by name; also stores the corners of its ring.
// NAME: PixelStorm::TriTubeRenderer::RegisterClass
#include <new>
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
void* __stdcall Mem_AllocWithTlsHeap(unsigned int size, void* heap);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* g_tlsHeap;
extern void* g_strHeap;
extern void* g_arrHeap;      // 0x01941a10
struct AllocDesc { int x; };
extern AllocDesc g_desc;     // 0x011e86e0
void* operator new[](unsigned int bytes, AllocDesc& d);   // 0x4010e1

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
extern char g_00f40744[];
extern char g_006d1620[];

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
        : ClassData(name, a1, a2, a3, a4, a5) { f_20 = (int)g_006d1620; }
    virtual void v0();
};
extern NodeClassData* g_0194215c;

struct Vec3 { float x, y, z; Vec3() {} void Set(float a, float b, float c) { x = a; y = b; z = c; } };
struct VecArray {
    Vec3* data; int cap;
    VecArray(int n) : data(0), cap(n) { data = new (g_desc) Vec3[cap]; }
    Vec3& operator[](int i) { return data[i]; }
    static void* operator new(unsigned int size) {
        void* p = Mem_AllocWithTlsHeap(size, g_arrHeap);
        if (p == 0) throw std::bad_alloc();
        return p;
    }
    static void operator delete(void* p, int);
};
extern VecArray* g_01942158;

// FUNCTION: 006d16f0
void Init_PixelStorm_TriTubeRenderer_ClassData()
{
    g_0194215c = new NodeClassData(WString(L"PixelStorm::TriTubeRenderer"), g_01942170, 11, 25, 8, (int)g_00f40744);
    g_01942158 = new VecArray(3);
    Vec3* v = g_01942158->data;
    v[0].Set(0.0f, 0.0f, 1.0f);
    v[1].Set(0.8660254f, 0.0f, -0.5f);
    v[2].Set(-0.8660254f, 0.0f, -0.5f);
}
