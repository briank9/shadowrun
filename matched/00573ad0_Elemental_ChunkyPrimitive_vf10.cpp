// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Rendering] Adds the textures of a shape and of all its pieces to a list.
// NAME: Elemental::ChunkyPrimitive::CollectTextures
#include <new>
struct AllocDesc { void* h; };
extern AllocDesc g_allocDesc;                         // 0x011e86e0
extern void* g_heap;                                  // 0x011e86d8
void* __stdcall Mem_AllocWithTlsHeap(unsigned int n, void* heap);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
__forceinline void* operator new[](unsigned int bytes, AllocDesc& d) {
    void* p = Mem_AllocWithTlsHeap(bytes, d.h);
    if (!p) throw std::bad_alloc();
    return p;
}
void operator delete[](void*, AllocDesc&);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

template<class T> struct Array {
    T* data;
    int capacity;
    __forceinline void Resize(int n) { ResizeKeep(n, n); }
    __forceinline void ResizeKeep(int n, int keep) {
        if (n == capacity) return;
        if (n > 0) {
            T* nd = new (g_allocDesc) T[n];
            if (data) {
                int c = keep < capacity ? keep : capacity;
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

struct Node;
struct HandleEntry { Node* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];
__forceinline Node* Resolve(HandleEntry* p, const unsigned& h) {
    volatile HandleEntry* q = p;
    Node* obj = q->obj;
    unsigned tag = q->tag;
    unsigned hh = h;
    volatile HandleEntry e;
    e.obj = obj;
    e.tag = tag;
    unsigned __int64 a = e.tag;
    unsigned __int64 b = hh;
    if (a == b) return e.obj;
    return 0;
}

struct NodeRef {
    unsigned h;
    NodeRef() throw();                                    // 0x5391c0
    ~NodeRef() throw();                                   // 0x5391d0
    Node* Get() const { return Resolve(&g_HandleTable[h & 0xffff], h); }
    NodeRef& operator=(Node* node);               // 0x47c770
    __forceinline NodeRef& operator=(const NodeRef& other) {
        return *this = Resolve(&g_HandleTable[other.h & 0xffff], other.h);
    }
};

struct Item {
    int field0;
    NodeRef ref;
    int pad08[4];
};
struct Chunk {
    Item* items;
    int count;
    int pad08[6];
};
namespace Elemental {
struct IndexedPrimitive {
    int vf10(Array<NodeRef>& refs);               // 0x5653c0
};
struct ChunkyPrimitive : IndexedPrimitive {
    char pad0[0x120];
    Chunk* chunks;
    int count;
    int vf10(Array<NodeRef>& refs);
};

// FUNCTION: 00573ad0
int ChunkyPrimitive::vf10(Array<NodeRef>& refs)
{
    IndexedPrimitive::vf10(refs);
    int total = 0;
    for (int i = 0; i < count; ++i)
        total += chunks[i].count;

    int start = refs.capacity;
    refs.Resize(start + total);
    // The original reuses the initial index for every assignment.
    for (int i = 0; i < count; ++i) {
        for (int j = 0; j < chunks[i].count; ++j)
        {
            Node* node = chunks[i].items[j].ref.Get();
            refs.data[start] = node;
        }
    }
    return start;
}
}
