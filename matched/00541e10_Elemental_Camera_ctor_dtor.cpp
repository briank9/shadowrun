// STATUS: 82.0% only the Elem96 copy loop differs: original loads data into esi first (mov esi,[data]; add esi,edi; add esi,eax), ours lea+add mem
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile*);
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;                         // 0x011e86e0
extern void* g_heap;                                  // 0x011e86d8
void* operator new[](unsigned int bytes, AllocDesc& d); // 0x004010e1
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

struct Struct64 {
    int d[16];
    Struct64& operator=(const Struct64& o) throw();   // 0x005406c0
};
struct Elem96 {
    Struct64 a;
    float f[8];
    Elem96& operator=(const Elem96& o) {
        a = o.a;
        f[0] = o.f[0]; f[1] = o.f[1]; f[2] = o.f[2]; f[3] = o.f[3];
        f[4] = o.f[4]; f[5] = o.f[5]; f[6] = o.f[6]; f[7] = o.f[7];
        return *this;
    }
};
struct Vec4 {
    float x, y, z, w;
    Vec4& operator=(const Vec4& o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; }
};

template<class T> struct Array {
    T* data;
    int capacity;
    Array() : data(0), capacity(0) {}
    ~Array() { if (data) Mem_FreeOrRelease(data, g_heap); }
    __forceinline void Resize(int n)
    {
        if (n == capacity) return;
        if (n > 0) {
            T* nd = new (g_allocDesc) T[n];
            if (data) {
                int c = n < capacity ? n : capacity;
                while (c) { --c; nd[c] = data[c]; }
                delete[] data;
            }
            data = nd;
        } else {
            delete[] data;
            data = 0;
        }
        capacity = n;
    }
};
template<class T> struct Vec {
    int count;
    int reserved;
    Array<T> arr;
    Vec() : count(0), reserved(0) {}
};

struct RefObj {
    char pad_0[0xc];
    long refs;
    void Destroy();                                   // 0x46d8c0
};
struct HandleEntry { RefObj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];                 // 0x011e8cf0

__forceinline RefObj* Resolve(HandleEntry* p, unsigned h) {
    volatile HandleEntry* q = p;
    RefObj* o = q->obj; unsigned t = q->tag;
    volatile HandleEntry e;
    e.obj = o;
    unsigned hh = h;
    e.tag = t;
    unsigned __int64 a = e.tag;
    unsigned __int64 b = hh;
    if (a == b) return e.obj;
    return 0;
}
struct HRef {
    unsigned h;
    HRef() : h(0) {}
    ~HRef();
    __forceinline void Release() {
        RefObj* p = Resolve(&g_HandleTable[h & 0xffff], h);
        if (p != 0 && InterlockedDecrement(&p->refs) == 0) p->Destroy();
        h = 0;
    }
};

#define V4(n) virtual void n##0(); virtual void n##1(); virtual void n##2(); virtual void n##3();
#define V16(n) V4(n##a) V4(n##b) V4(n##c) V4(n##d)
struct Renderer {
    V16(a) V16(b) V16(c) V16(d) V16(e)
    V4(f) virtual void g0();
    virtual void v55(void* p);
};
extern Renderer* g_renderer;                          // 0x0127967c

void Camera_Proc();                                    // 0x0053d0f0

namespace Elemental {
struct Group {
    Group(int a);                                     // 0x570a60
    virtual ~Group();
    char pad_4[0x6c];
    void* f70;
    char pad_74[0x10];
    int f84;
    char pad_88[0xd8];
};
struct Camera : Group {
    int f160;
    Array<Elem96> m164;
    Vec<int> m16c;
    float f17c;
    Array<Vec4> m180;
    float f188;
    char f18c[0x440 - 0x18c];
    HRef m440;
    int f444;
    int f448;
    char pad_44c;
    char f44d;
    char pad_44e[2];
    Camera(int a);
    virtual ~Camera();
    void Update();                                    // 0x40110e
};

// FUNCTION: 00541e10
Camera::Camera(int a) : Group(a)
{
    f17c = 0.0f;
    f444 = 0;
    f448 = 0;
    f160 = 0;
    if (g_renderer) {
        g_renderer->v55(f18c);
        Update();
    }
    m440.Release();
    f84 = 0x12;
    f70 = (void*)Camera_Proc;
    m180.Resize(6);
    f44d = 1;
    m164.Resize(1);
    f188 = 1.0f;
}
}
