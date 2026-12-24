// STATUS: 98.7% stream offset store scheduled before index count calculation and push
// DOES: [Rendering] Builds a stack of quads covering -1..1 in x and y, spread evenly from depth 0 to 1, as vertex and index buffers; does nothing when they already exist. The light manager calls it for lights of mode 4.
struct IndexedPrimitive;
struct Entry { IndexedPrimitive* obj; unsigned tag; };
extern Entry g_HandleTable[];
extern bool g_disabled;

__forceinline IndexedPrimitive* Resolve(Entry* p, unsigned h) {
    volatile Entry* q = p;
    IndexedPrimitive* o = q->obj;
    unsigned t = q->tag;
    volatile Entry e;
    e.obj = o;
    unsigned hh = h;
    e.tag = t;
    unsigned __int64 a = e.tag;
    unsigned __int64 b = hh;
    if (a == b) return e.obj;
    return 0;
}

struct Handle {
    unsigned h;
    void Assign(IndexedPrimitive*);
    IndexedPrimitive* Get();
};

struct Connect {
    char pad[0x90];
    unsigned short slices;
    void* RefreshHandle184();
};
Connect* Connect_EnsureInitAndGet();

struct AllocDesc;
extern AllocDesc g_desc;
extern void* g_heap;
void* operator new[](unsigned, AllocDesc&);
void __stdcall Mem_FreeOrRelease(void*, void*);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

template<class T> struct Array {
    T* data;
    int capacity;
    __forceinline void Resize(int n) {
        if (n == capacity) return;
        if (n > 0) {
            T* nd = new (g_desc) T[n];
            if (data) {
                int c = n < capacity ? n : capacity;
                while (c) {
                    --c;
                    nd[c] = data[c];
                }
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

extern const float g_one;
struct Vec4 {
    float x, y, z, w;
    Vec4(float a, float b, float c, float d) : x(a), y(b), z(c), w(d) {}
    Vec4& operator=(const Vec4& v) {
        x = v.x; y = v.y; z = v.z; w = v.w;
        return *this;
    }
    static const Vec4& One() { static Vec4 v(g_one,g_one,g_one,g_one); return v; }
    static const Vec4& Zero() { static Vec4 v(0,0,0,0); return v; }
};

struct Vertex {
    float x, y, z;
    void Set(float a, float b, float c) { x = a; y = b; z = c; }
};
struct VertexBuffer {
    virtual void slot0();
    virtual void Unlock();
};
struct IndexBuffer { void Unlock(); };
VertexBuffer* CreateVB(Vertex**, unsigned short*, int, int, int, int);
IndexBuffer* CreateIB(unsigned short**, unsigned short*, unsigned short, int, int);
struct Stream { VertexBuffer* vb; unsigned short offset, pad; };
struct IndexedPrimitive {
    char pad0[0x70];
    Vec4 scale, bias;
    char pad90[0x50];
    IndexBuffer* ib;
    unsigned short triangles, baseIndex, indexCount, padEA, vertexCount;
    char padEE[10];
    Array<Stream> streams;
    void AssignNodeRef(void*);
};
IndexedPrimitive* IndexedPrimitive_Create(int);
struct Mesh {
    char pad[0xf8];
    Handle primitive;
    void BuildGridVertices();
};

// FUNCTION: 007048e0
void Mesh::BuildGridVertices() {
    unsigned* h = &primitive.h;
    if (Resolve(&g_HandleTable[*h & 0xffff], *h) || g_disabled) return;
    primitive.Assign(IndexedPrimitive_Create(4));
    IndexedPrimitive* p = primitive.Get();
    unsigned short n = Connect_EnsureInitAndGet()->slices;
    p->vertexCount = 4*n;
    p->streams.Resize(1);
    unsigned short base;
    Vertex* v;
    Stream& stream = p->streams.data[0];
    stream.vb = CreateVB(&v, &base, p->vertexCount, sizeof(Vertex), 8, 1);
    for (int i = 0; i < n; ++i) {
        float z = (float)i / (float)(n - 1);
        v[0].Set(-1, -1, z);
        v[1].Set( 1, -1, z);
        v[2].Set(-1,  1, z);
        v[3].Set( 1,  1, z);
        v += 4;
    }
    p->streams.data[0].vb->Unlock();
    p->streams.data[0].offset = 0;
    p->indexCount = 6*n;
    unsigned short* indices = 0;
    p->ib = CreateIB(&indices, &p->baseIndex, 6*n, 8, 1);
    for (unsigned short i = 0; i < n; ++i) {
        indices[0] = 4*i;
        indices[1] = 4*i+1;
        indices[2] = 4*i+2;
        indices[3] = 4*i+2;
        indices[4] = 4*i+1;
        indices[5] = 4*i+3;
        indices += 6;
    }
    p->ib->Unlock();
    p->triangles = p->indexCount / 3;
    p->scale = Vec4::One();
    p->bias = Vec4::Zero();
    p->AssignNodeRef(Connect_EnsureInitAndGet()->RefreshHandle184());
}
