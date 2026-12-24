// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Map] Loads a sector of the map with its openings and the boxes that hide things.
// NAME: Adept::Sector::Load
#include <new>

struct AllocDesc { void* heap; };
extern AllocDesc g_allocDesc;                        // 0x11e86e0
extern void* g_heap;                                 // 0x11e86d8
void* __stdcall Mem_AllocWithTlsHeap(unsigned, void*);
void __stdcall Mem_FreeOrRelease(void*, void*);
void* operator new[](unsigned, AllocDesc&);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

template<class T>
struct Array {
    T* data;
    int capacity;
    __forceinline void Resize(int n) {
        if (n == capacity) return;
        if (n > 0) {
            T* next = new (g_allocDesc) T[n];
            if (data) {
                int keep = n < capacity ? n : capacity;
                while (keep) {
                    --keep;
                    next[keep] = data[keep];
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
    __forceinline Array& operator=(const Array& src) {
        if (this != &src) {
            int n = src.capacity;
            if (n > 0) {
                const T* from = src.data;
                if (n != capacity) {
                    if (data) delete[] data;
                    capacity = n;
                    data = new (g_allocDesc) T[capacity];
                }
                for (int i = 0; i < capacity; ++i)
                    data[i] = from[i];
            } else if (data) {
                delete[] data;
                capacity = 0;
                data = 0;
            }
        }
        return *this;
    }
};

struct Archive {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual void v3(); virtual void v4(); virtual void v5();
    virtual Archive& Read(void* dst, int size);
};
struct InlineArrayAlloc {
    static void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
    static void operator delete[](void* p, AllocDesc&) { Mem_FreeOrRelease(p, g_heap); }
    static __forceinline void* operator new[](unsigned n, AllocDesc& desc) {
        void* p = Mem_AllocWithTlsHeap(n, desc.heap);
        if (!p) throw std::bad_alloc();
        return p;
    }
};
struct Frame : InlineArrayAlloc {
    float transform[12];
    float rotation[4];
    float a[3], b[3], c[3], d[3];
    Frame& operator=(const Frame&);                    // 0x4ffff0
    __forceinline void Read(Archive& ar) {
        ar.Read(transform, 0x30).Read(rotation, 0x10);
        ar.Read(a, 12).Read(b, 12).Read(c, 12).Read(d, 12);
    }
};
struct __declspec(align(16)) Record {
    Frame frame;
    short first, last;
    Record& operator=(const Record&);                  // 0x5000b0
    __forceinline void Read(Archive& ar) {
        frame.Read(ar);
        ar.Read(&first, 2).Read(&last, 2);
    }
};
struct Index : InlineArrayAlloc { int value; };
Archive& ReadIndices(Archive& ar, Array<Index>& dst);  // 0x500230

struct Table;
extern Table* g_sectorType;                            // 0x1279218
struct Id {
    unsigned value;
    Id(const Id&, Table*);                             // 0x48dec0
};
struct Context { char pad0[0xc]; int count; };
struct Base {
    char pad0[0x120];
    void Load(Archive&, const Id&, Context*);           // 0x4f7950
};
struct Scene {
    virtual void v0();
    virtual void Add(Base*, int, int, int, int);
};
extern Scene* g_scene;                                 // 0x12799ac
struct Sector : Base {
    Array<Record> records;
    Array<Frame> frames;
    Array<Index> indices, original;
    short flags;
    void Load(Archive&, const Id&, Context*);
};

// FUNCTION: 00501c30
void Sector::Load(Archive& ar, const Id& id, Context* ctx)
{
    int count;
    Base::Load(ar, Id(id, g_sectorType), ctx);
    if (ctx->count <= 0) {
        ar.Read(&flags, 2).Read(&count, 4);
        records.Resize(count);
        for (int i = 0; i < count; ++i)
            records.data[i].Read(ar);
        ar.Read(&count, 4);
        frames.Resize(count);
        for (int i = 0; i < count; ++i)
            frames.data[i].Read(ar);
        ReadIndices(ar, indices);
        original = indices;
        g_scene->Add(this, 1, 0, 0, 0);
    }
}
