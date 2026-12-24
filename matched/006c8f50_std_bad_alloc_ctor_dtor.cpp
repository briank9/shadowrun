// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Effects] Registers the class PixelStorm::AreaGlowRenderer so that objects of it can be created by name; also stores the points of its hexagon.
// NAME: PixelStorm::AreaGlowRenderer::RegisterClass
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
extern int g_parentClass;
extern char g_classInfo[];
extern char g_006c7f50[];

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
        : ClassData(name, a1, a2, a3, a4, a5) { f_20 = (int)g_006c7f50; }
    virtual void v0();
};
extern NodeClassData* g_areaGlowClass;

struct MemTag {};
extern MemTag g_tag;
extern void* g_rendererHeap;
void* operator new[](unsigned, const MemTag&);
void operator delete[](void*, const MemTag&);
struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3& operator=(const Vec3& v) { x = v.x; y = v.y; z = v.z; return *this; }
    static const Vec3& Zero() { static Vec3 zero(0, 0, 0); return zero; }
    void set(float a, float b, float c) { x = a; y = b; z = c; }
};
struct Vertices {
    Vec3* data;
    int count;
    Vertices(int n) throw() : data(0), count(n) {
        data = new (g_tag) Vec3[count];
    }
    static void* operator new(unsigned size) {
        void* p = Mem_AllocWithTlsHeap(size, g_rendererHeap);
        if (!p) throw std::bad_alloc();
        return p;
    }
    static void operator delete(void*);
};
extern Vertices* g_hexagon;

// FUNCTION: 006c8f50
void Init_AreaGlowRenderer() {
    g_areaGlowClass = new NodeClassData(WString(L"PixelStorm::AreaGlowRenderer"), g_parentClass, 11, 43, 8, (int)g_classInfo);
    g_hexagon = new Vertices(7);
    Vec3* v = g_hexagon->data;
    const float x = 0.8660254f;
    v[0].set(0, 0, 1);
    v[1].set(x, 0, -0.5f);
    v[2].set(-x, 0, -0.5f);
    g_hexagon->data[3] = Vec3::Zero();
    v = g_hexagon->data;
    v[4].set(x, 0, 0.5f);
    v[5].set(0, 0, -1);
    v[6].set(-x, 0, 0.5f);
}
