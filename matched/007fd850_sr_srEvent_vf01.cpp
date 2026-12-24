// STATUS: MATCH
// DOES: [Effects] Loads a running effect with the objects, the camera path and the further effects that belong to it.
// NAME: sr::srEvent::Load
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;                          // 0x011e86e0
extern void* g_heap;                                   // 0x011e86d8
void* operator new[](unsigned int bytes, AllocDesc& d); // 0x004010e1
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

template<class T> struct Array {
    T* data;
    int capacity;
    ~Array() { if (data) delete[] data; }

    __forceinline void Resize(int n) {
        if (n == capacity) return;
        if (n > 0) {
            T* nd = new (g_allocDesc) T[n];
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

struct Key {
    unsigned value;
    Key(const Key&, void*);                         // 0048dec0
};
struct Context { char pad0[0xc]; int errors; };
struct Stream;
struct ResourceId {
    unsigned __int64 value;
    bool operator!=(const ResourceId& other) const {
        return value != other.value;
    }
};
extern ResourceId g_nullId;                         // 01277b08
extern void* g_table;                               // 01959550
extern int g_classId;                               // 01959554

struct Resource {
    void* data[14];
    Resource(const ResourceId&, int, int);           // 00489c90
    ~Resource();                                     // 00489820
};
struct Mat43 {
    float m[12];
    void Copy(const Mat43&);                         // 00514b80
};
struct Entity {
    int field0;
    unsigned id;
    char pad8[0x90 - 8];
    Mat43 transform;
};
Entity* Serial_CreateObjectFromClass(Resource*, Context*, int, int); // 0046dfc0
struct Handle {
    unsigned value;
    Handle();                                        // 007faee0
    Handle& operator=(const Handle& o) {
        value = o.value;
        return *this;
    }
};
struct HandleEntry { Entity* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

// The load loop snapshots the old entry before assigning the new object ID.
__forceinline void ReadHandle(const volatile unsigned& h) {
    volatile HandleEntry* q = &g_HandleTable[h & 0xffff];
    Entity* o = q->obj;
    unsigned t = q->tag;
    volatile HandleEntry e;
    e.obj = o;
    e.tag = t;
}

__forceinline Entity* Resolve(const unsigned& h) {
    volatile HandleEntry* q = &g_HandleTable[h & 0xffff];
    Entity* o = q->obj;
    unsigned t = q->tag;
    volatile HandleEntry e;
    e.obj = o;
    unsigned hh = h;
    e.tag = t;
    unsigned __int64 a = e.tag, b = hh;
    return a == b ? e.obj : 0;
}

struct Elem {
    bool owned;
    void* iface;
    void* handle;
    Elem();                                          // 007b48b0
    ~Elem();                                         // 007b1770
    Elem& operator=(const Elem& o) {
        owned = o.owned;
        iface = o.iface;
        handle = o.handle;
        return *this;
    }
};

struct Model {
    char pad0[0xe0];
    ResourceId idE0, idE8, idF0;
    char padF8[0x108 - 0xf8];
    ResourceId* ids;
    int count;
    void* elements;
    int elemCount;
};
struct ModelRef {
    int value;
    Model* Get();                                    // 007fadf0
};

namespace PixelStorm {
struct Event {
    char pad0[0x1c];
    ModelRef model;
    char pad20[8];
    unsigned flags;
    char pad2C[0x60 - 0x2c];
    unsigned parent;
    char pad64[0x230 - 0x64];
    void vf01(Stream*, const Key&, Context*);        // 006a5550
};
}
namespace sr {
struct srEvent : PixelStorm::Event {
    Array<Elem> elems;
    char pad238[8];
    Mat43 transform;
    char pad270[12];
    float f27c;
    char pad280[0x18];
    Array<Handle> handles;
    char pad2A0[2];
    bool hasSource;
    void LoadSource(Model*);                          // 007fcf00
    void vf01(Stream*, const Key&, Context*);
};

// FUNCTION: 007fd850
void srEvent::vf01(Stream* stream, const Key& key, Context* ctx)
{
    PixelStorm::Event::vf01(stream, Key(key, g_table), ctx);
    if (ctx->errors > 0) return;
    Model* m = model.Get();
    int n = m->count;
    handles.Resize(n);
    bool active = false;
    for (int i = 0; i < n; ++i) {
        const ResourceId* rid = &m->ids[i];
        Resource res(*rid, 1, 1);
        ReadHandle(handles.data[i].value);
        Entity* obj = Serial_CreateObjectFromClass(&res, ctx, 4, g_classId);
        Handle* dest = &handles.data[i];
        if (obj) dest->value = obj->id;
        else dest->value = 0;
    }

    if (m->idE8 != g_nullId) {
        active = true;
        hasSource = true;
        LoadSource(m);
        transform.Copy(Resolve(parent)->transform);
    }
    f27c = 0.0f;
    if (m->idE0 != g_nullId)
        active = true;
    if (m->elemCount) {
        elems.Resize(m->elemCount);
        active = true;
    }
    if (m->idF0 != g_nullId || active) {
        if (!(flags & 0xf8000000))
            flags = (flags & 0x07ffffff) | 0x58000000;
        if ((flags & 0x07000000) == 0x01000000)
            flags = (flags & 0xfcffffff) | 0x04000000;
    }
}
}
