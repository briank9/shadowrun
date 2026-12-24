// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Loading] Loads a shape made of corner points and a list of triangles, and asks for its buffers and its material.
// NAME: Elemental::IndexedPrimitive::Load
#include <new>
struct Table;
extern Table* g_indexedTable;   // 0x01279bac

struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;                         // 0x011e86e0
extern void* g_heap;                                  // 0x011e86d8
void* operator new[](unsigned int bytes, AllocDesc& d); // 0x004010e1
void* __stdcall Mem_AllocWithTlsHeap(unsigned int size, void* heap);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
extern void* g_tlsHeap;                               // 0x011e86e0 (value)
struct TlsHeap {}; static TlsHeap g_tls;
inline void* operator new[](unsigned int bytes, TlsHeap) {
    void* p = Mem_AllocWithTlsHeap(bytes, g_tlsHeap);
    if (p == 0) throw std::bad_alloc();
    return p;
}

struct Id { unsigned v; Id(const Id& src, Table* t); };   // 0x0048dec0

struct Stream {
  virtual void s00(); virtual void s01(); virtual void s02(); virtual void s03();
  virtual void s04(); virtual void s05();
  virtual void Read(void* dst, int size);   // +0x18
};

struct Ctx { char pad_0[0xc]; int count; };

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

template<class T> struct Array2 {
    T* data;
    int capacity;
    __forceinline void Resize(int n) {
        if (n == capacity) return;
        if (n > 0) {
            T* nd = new (g_tls) T[n];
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

struct RefObj { int pad_0; int handle; };
struct Ref {
    RefObj* p;
    ~Ref();                      // 0x489250
};
struct IntQueue {
    void push_back(const int&);  // 0x476050
};
struct Slot { unsigned a, b; };
struct Entry {
    void* part;
    unsigned short value;
    unsigned char flag;
    char pad_7;
};
namespace DirectX { struct StaticIB; }
void Buffers_AllocPerEntry();        // 0x5763d0
void ResolvePrimitive();             // 0x55fca0
Ref Obj_AllocInitFourFields(int, void (*)(), void*, int, int);           // 0x447bb0
void Slot_Assign(Slot*, const Ref&);                                     // 0x48a0c0
void Cache_FindOrCreatePush(Slot*, int, void*, int*, void (*)(), IntQueue*); // 0x49ce70
DirectX::StaticIB* StaticIB_Load(Stream*, unsigned short*, unsigned short*, int, int); // 0x5369d0

namespace Elemental {
struct Primitive {
    char pad_0[0x2c];
    IntQueue queue;                    // +0x2c
    char pad_2d[0xd4-0x2d];
    int fD4;
    Slot slot;
    void vf01(Stream* s, const Id& id, Ctx* c);   // 0x565060
};

struct IndexedPrimitive : Primitive {
    DirectX::StaticIB* buffer;         // +0xe0
    unsigned short fE4, fE6, fE8, fEA, fEC;
    Slot resource;                     // +0xf0
    Array<Entry> entries;              // +0xf8
    int f100;
    Array<int> first;                  // +0x104
    int f10c;
    Array2<int> second;                // +0x110
    void vf01(Stream* s, const Id& id, Ctx* c);
};

// FUNCTION: 00577350
void IndexedPrimitive::vf01(Stream* s, const Id& id, Ctx* c)
{
    unsigned short partId;
    unsigned char flag;
    int n, firstCount, secondCount, handle, hasBuffer;
    Primitive::vf01(s, Id(id, g_indexedTable), c);
    if (c->count > 0) return;
    s->Read(&fE4, 2);
    s->Read(&n, 4);
    entries.Resize(n);
    for (int i = 0; i < n; ++i) {
        unsigned short* value = &entries.data[i].value;
        s->Read(value, 2);
        s->Read(&partId, 2);
        s->Read(&flag, 1);
        entries.data[i].part = 0;
        entries.data[i].flag = flag;
        if (i == 0) {
            fEC = partId;
            fEA = 0;
        }
    }
    s->Read(&resource, 8);
    IntQueue* q;
    {
        Ref ref = Obj_AllocInitFourFields(-80, Buffers_AllocPerEntry, this, 0, 0);
        Slot_Assign(&resource, ref);
        q = &queue;
        if (ref.p) {
            handle = ref.p->handle;
            q->push_back(handle);
        }
    }
    Cache_FindOrCreatePush(&slot, 0, this, &fD4, ResolvePrimitive, q);
    s->Read(&hasBuffer, 4);
    if (hasBuffer)
        buffer = StaticIB_Load(s, &fE6, &fE8, 8, 1);

    s->Read(&f100, 4);
    if (f100 > 0) {
        s->Read(&firstCount, 4);
        first.Resize(firstCount);
        for (int i = 0; i < firstCount; ++i)
            s->Read(&first.data[i], 4);
    }
    s->Read(&f10c, 4);
    if (f10c != 0) {
        s->Read(&secondCount, 4);
        second.Resize(secondCount);
        for (int i = 0; i < secondCount; ++i)
            s->Read(&second.data[i], 4);
    }
}
}
