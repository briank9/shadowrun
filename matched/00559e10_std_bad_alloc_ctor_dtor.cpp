// STATUS: MATCH Elemental::Snapshot constructor; whole body in a __forceinline Construct(Snapshot* ps, ...) { Snapshot& s = *ps; ... } fixed the Triple copy-loop SIB. TSV 3247, real 3279
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Rendering] Creates the store for the drawing steps of a frame, with room for given numbers of steps and parameters.
// NAME: Elemental::Snapshot::Snapshot
// Elemental::Snapshot constructor. The table name comes from the inlined
// allocation failure path. The constructor returns at 0055aadc (ret 18h).
#include <new>

struct AllocDesc { void* heap; };
extern AllocDesc g_arrayHeap, g_defaultHeap;                 // 01279918, 011e86e0
extern void *g_heap, *g_bucketHeap;                           // 011e86d8, 01279910
void* operator new[](unsigned, AllocDesc&);                  // 004010e1
void operator delete[](void*, AllocDesc&);
void* __stdcall Mem_AllocWithTlsHeap(unsigned, void*);       // 004665d0
void __stdcall Mem_FreeOrRelease(void*, void*) throw();     // 00466680
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

namespace Elemental {
template<class T> struct Buffer {
    T* data;
    int capacity;
    Buffer() : data(0), capacity(0) {}
    ~Buffer() { if (data) delete[] data; }

    __forceinline T* Source() const { return data; }
    __forceinline void Resize(int n, AllocDesc& heap) {
        if (n == capacity) return;
        if (n > 0) {
            T* next = new (heap) T[n];
            if (data) {
                int keep = n < capacity ? n : capacity;
                while (keep) {
                    const int& k = --keep;
                    next[k] = Source()[k];
                }
                delete[] data;
            }
            data = next;
        } else {
            delete[] data;
            data = 0;
        }
        capacity = n;
    }
};
template<class T> struct Array {
    int count, reserved;
    Buffer<T> buffer;
    Array() : count(0), reserved(0) {}
    __forceinline void Limit(int n, AllocDesc& heap = g_arrayHeap) {
        if (count > n) count = n;
        if (n < buffer.capacity) buffer.Resize(n, heap);
        reserved = n;
    }
};
struct BufferPair {
    Buffer<int> first,second;
    BufferPair(int,int);                                      // 0053c9e0
};
struct Item136 {
    int fields[34];
    Item136() throw();                                        // 00556b40
    Item136& operator=(const Item136&);                       // 00556b50
};
struct Item56 {
    int fields[14];
    Item56() throw();                                         // 00555510
    Item56& operator=(const Item56&);                         // 00555520
};
struct Triple { int a,b,c; };
struct Quad { int a,b,c,d; };
struct Part {
    unsigned first,second;
};
struct Rect {
    short x0,y0,x1,y1;
    Rect& operator=(const Rect& o) {
        x1 = o.x1; x0 = o.x0; y1 = o.y1; y0 = o.y0;
        return *this;
    }
};
// The short-coordinate copy reloads the source pointer on each iteration.
template<> __forceinline Rect* Buffer<Rect>::Source() const {
    return ((const volatile Buffer<Rect>*)this)->data;
}
template<> __forceinline void Buffer<Rect>::Resize(int n, AllocDesc& heap) {
    if (n == capacity) return;
    if (n > 0) {
        Rect* next = new (heap) Rect[n];
        if (data) {
            int keep = n < capacity ? n : capacity;
            while (keep) {
                int k = --keep;
                next[k] = Source()[k];
            }
            delete[] data;
        }
        data = next;
    } else {
        delete[] data;
        data = 0;
    }
    capacity = n;
}
struct Block { int words[36]; };
extern const float g_zero,g_one;
struct Matrix {
    float m[12];
    Matrix() {}
    void SetIdentity(float z, float o) {
        m[0]=o; m[1]=z; m[2]=z; m[3]=z; m[4]=o; m[5]=z;
        m[6]=z; m[7]=z; m[8]=o; m[9]=z; m[10]=z; m[11]=z;
    }
    static const Matrix& Identity();                         // 005451f0
    Matrix& operator=(const Matrix&);                        // 00514b80
};
struct Matrix4 {
    float m[16];
    static const Matrix4& Identity();                        // 00540790
    Matrix4& operator=(const Matrix4&);                      // 005406c0
};
struct __declspec(align(16)) Color {
    float r,g,b,a;
    Color(float v) : r(v),g(v),b(v),a(v) {}
    Color& operator=(const Color& c) { r = c.r; g = c.g; b = c.b; a = c.a; return *this; }
    static __forceinline const Color& White() {
        static Color white(1.0f);
        return white;
    }
};
struct Arc { float start,end,width,height; };
struct Name { void Set(const wchar_t*); };                  // 00467860
struct Light {
    void* vtable;
    unsigned handle;
    char pad8[0x178];
    Color color;
    Arc x,y;
    char pad1b0[0x18];
    float bias;
    char pad1cc[0x4c0-0x1cc];
    Name name;
    char pad4c1[0xa0];
    bool key;
    void SetFlags(int);                                      // 00548190
    void ComputeInvSpans();                                  // 00546a90
    void BuildArcMatrices(int);                              // 0054ad60
    void SetTransform(const Matrix&);                        // 00401636
    __forceinline void Init(const wchar_t* label, bool isKey, Matrix& frame) {
        name.Set(label);
        SetFlags(0x400);
        color = Color::White();
        x.start = 0; x.end = 360; x.width = 10000; x.height = 10000;
        ComputeInvSpans();
        BuildArcMatrices(1);
        y.start = 0; y.end = 360; y.width = 10000; y.height = 10000;
        ComputeInvSpans();
        BuildArcMatrices(1);
        frame.SetIdentity(g_zero,g_one);
        SetTransform(frame);
        key = isKey;
    }
};
#define V4(n) virtual void n##a(); virtual void n##b(); virtual void n##c(); virtual void n##d();
struct Factory {
    V4(v0) V4(v1) V4(v2) V4(v3)
    virtual Light* Create(int, int);
};
#undef V4
extern Factory* g_factory;
struct Handle {
    unsigned id;
    Handle() : id(0) {}
    Handle& operator=(Light* l) { id = l ? l->handle : 0; return *this; }
    Handle& operator=(const Handle& o) { id = o.id; return *this; }
};
struct Storage {
    Buffer<int> a,b;
    Handle key,fill;
    char pad[0xe8];
    static void* operator new(unsigned n) {
        void* p = Mem_AllocWithTlsHeap(n,g_bucketHeap);
        if (!p) throw std::bad_alloc();
        return p;
    }
};
extern int g_initial,g_group;
struct Snapshot {
    virtual ~Snapshot();
    char pad4[0xc];
    int state[7];
    char pad2c[4];
    Matrix m0,m1,m2,m3;
    Matrix4 projection;
    char pad130[0xe0];
    Storage* storage;
    Buffer<int> buf214;
    int index;
    Buffer<int> buf220;
    int field228;
    Array<Item136> a22c;
    Array<Item56> a23c;
    Array<Triple> a24c;
    Array<Quad> a25c;
    Array<Rect> a26c;
    Array<Part> a27c;
    Array<Block> a28c,a29c;
    int field2ac;
    Buffer<int> buf2b0,buf2b8;
    bool enabled,active;
    int ids[4], field2d4, countA,countB;
    Buffer<int> items, handlers;
    BufferPair pair;
    Snapshot(int,int,int,int,int,int);
    void InitBuckets();                                      // 00556e00
    void Setup(int);                                         // 00555b00
};

__forceinline void Construct(Snapshot* ps, int triples, int large, int small, int quads, int parts, int blocks) {
    Snapshot& s = *ps;
    s.m0 = Matrix::Identity();
    s.m1 = Matrix::Identity();
    s.m2 = Matrix::Identity();
    s.m3 = Matrix::Identity();
    s.projection = Matrix4::Identity();
    s.index = -3;
    s.a24c.Limit(triples,g_defaultHeap);
    s.a22c.Limit(large);
    s.a23c.Limit(small);
    s.a27c.Limit(parts);
    s.a25c.Limit(quads);
    s.a26c.Limit(parts);
    s.a28c.Limit(blocks);
    s.a29c.Limit(blocks);
    s.InitBuckets();
    s.Setup(g_group);
    s.state[0] = 0; s.state[1] = 0; s.state[2] = 0; s.state[3] = 0;
    s.state[6] = 0;
    s.state[4] = 0; s.state[5] = 0;
    s.enabled = true;
    s.active = false;
    s.ids[0] = -1; s.ids[1] = -1; s.ids[2] = -1; s.ids[3] = -1;
    s.countA = 0; s.countB = 0;
    s.storage = new Storage;
    // Both lights start with an identity transform.
    __declspec(align(16)) Matrix frame;
    Light* key = g_factory->Create(1,0);
    key->Init(L"fake_key",true,frame);
    key->bias = -2.0f;
    s.storage->key = key;
    Light* fill = g_factory->Create(1,0);
    fill->Init(L"fill_light",false,frame);
    s.storage->fill = fill;
}
// FUNCTION: 00559e10
Snapshot::Snapshot(int triples, int large, int small, int quads, int parts, int blocks)
    : pair(g_initial,0)
{
    Construct(this, triples, large, small, quads, parts, blocks);
}
}
