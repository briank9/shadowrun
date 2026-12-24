// STATUS: MATCH
// DOES: [Rendering] Loads a severed body part.
// NAME: Adept::ChoppedElement::Load
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;
extern void* g_heap;
void* operator new[](unsigned int bytes, AllocDesc& d);
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

template<class T> struct Array {
    T* data;
    int capacity;
    __forceinline void Resize(int n) {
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

struct Table;
extern Table* g_choppedTable;
extern Table* g_elementTable;
struct Id { unsigned v; const Id& Find(const Id& src, Table* t); };
struct Stream {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5();
    virtual void Read(void* dst, int size);
};
struct Context { char pad[0xc]; int version; };
struct Object { int field0; unsigned handle; };
struct Handle {
    unsigned value;
    Handle() throw();
    void operator=(const Object* obj) {
        if (obj)
            value = obj->handle;
        else
            value = 0;
    }
};
Object* ReadObject(Stream* s, Context* ctx, int flags, Table* type);

namespace Adept {
struct ElementBase {
    char pad[0x150];
    void vf01(Stream* s, const Id& id, Context* ctx);
};
struct ChoppedElement : ElementBase {
    Array<int> indices;
    Array<Handle> handles;
    void vf01(Stream* s, const Id& id, Context* ctx);
};

// FUNCTION: 00519600
void ChoppedElement::vf01(Stream* s, const Id& id, Context* ctx)
{
    Id baseId;
    ElementBase::vf01(s, baseId.Find(id, g_choppedTable), ctx);
    if (ctx->version <= 0) {
        int count;
        s->Read(&count, 4);
        indices.Resize(count);
        handles.Resize(count);
        for (int i = 0; i < count; ++i) {
            s->Read(&indices.data[i], 4);
            Object* obj = ReadObject(s, ctx, 4, g_elementTable);
            if (ctx->version > 0)
                return;
            handles.data[i] = obj;
        }
    }
}
}
