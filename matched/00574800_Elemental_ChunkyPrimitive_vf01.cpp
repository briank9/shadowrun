// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /MD
// DOES: [Loading] Loads a shape made of pieces, with the textures of each piece.
// NAME: Elemental::ChunkyPrimitive::Load
#include <new>
void* __stdcall Mem_AllocWithTlsHeap(unsigned, void*);   // 0x4665d0
struct AllocDesc { void* heap; };
extern AllocDesc g_allocDesc;                         // 0x011e86e0
extern void* g_heap;                                  // 0x011e86d8
void* operator new[](unsigned int bytes, AllocDesc& d); // 0x004010e1
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
inline void operator delete[](void* p) throw() { Mem_FreeOrRelease(p, g_heap); }
template<class T> struct Array {
    T* data;
    int capacity;
    __forceinline void Resize(int n) {
        if (n == capacity) return;
        if (n > 0) {
            T* nd = new (g_allocDesc) T[n];
            if (data) {
                const int old = capacity;
                int c = n;
                if (n >= old) c = old;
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
    __forceinline void Resize2(int n) {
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
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile*);

struct TestNode {
  int pad_0;
  unsigned handle;
  int pad_8;
  long refs;
  void Destroy();   // 0x46d8c0
};

struct HandleEntry {
  TestNode* obj;
  unsigned tag;
};
extern HandleEntry g_HandleTable[];

__forceinline void ReleaseHandle(HandleEntry* p, const unsigned& h) {
  volatile HandleEntry* q = p;
  TestNode* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o;
  unsigned hh = h;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) {
    TestNode* old = e.obj;
    if (old && InterlockedDecrement(&old->refs) == 0)
      e.obj->Destroy();
  }
}

__forceinline TestNode* Resolve(HandleEntry* p, const unsigned& h) {
  volatile HandleEntry* q = p;
  TestNode* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o;
  unsigned hh = h;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct NodeRef {
  unsigned h;
  __forceinline void Release() { ReleaseHandle(&g_HandleTable[h & 0xffff], h); h = 0; }
  NodeRef& operator=(TestNode* n);   // 0x47c770
  __forceinline NodeRef& operator=(const NodeRef& o) { TestNode* n = Resolve(&g_HandleTable[o.h & 0xffff], o.h); *this = n; return *this; }
};


struct Item {
  int a;
  NodeRef r;
  int b, c, d;
  int pad14;
  Item();                      // 0x55e920
  ~Item();                     // 0x55e8f0
  static void* operator new[](unsigned bytes, AllocDesc& d) {
    void* p = Mem_AllocWithTlsHeap(bytes, d.heap);
    if (!p) throw std::bad_alloc();
    return p;
  }
  __forceinline Item& operator=(const Item& o) {
    a = o.a;
    r = o.r;
    b = o.b; c = o.c; d = o.d;
    return *this;
  }
};

struct Chunk {
    Array<Item> items;
    short s8, sa;
    int padC;
    unsigned __int64 id;
    int state;
    Chunk();                   // 0x573d40
    ~Chunk();                  // 0x573ec0
    Chunk& operator=(const Chunk&); // 0x5742b0
};

struct Table;
extern Table* g_chunkTable;                // 0x1279b9c
struct Id { unsigned v; Id(const Id& src, Table* t); };   // 0x0048dec0

struct Stream {
  virtual void s00(); virtual void s01(); virtual void s02(); virtual void s03();
  virtual void s04(); virtual void s05();
  virtual Stream& Read(void* dst, int size);   // +0x18
};

struct Ctx { char pad_0[0xc]; int count; };

namespace Elemental {
struct IndexedPrimitive {
  char pad_0[0x120];
  void vf01(Stream* s, const Id& id, Ctx* c);      // 0x577350
};
struct ChunkyPrimitive : IndexedPrimitive {
  Array<Chunk> chunks;
  void vf01(Stream* s, const Id& id, Ctx* c);
};

// FUNCTION: 00574800
void ChunkyPrimitive::vf01(Stream* s, const Id& id, Ctx* c) {
    IndexedPrimitive::vf01(s, Id(id, g_chunkTable), c);
    if (c->count > 0) return;
    int n;
    s->Read(&n, 4);
    chunks.Resize(n);
    for (int i = 0; i < n; i++) {
        Chunk& chunk = chunks.data[i];
        s->Read(&chunk.sa, 2).Read(&chunk.s8, 2);
        int count;
        s->Read(&count, 4);
        chunk.items.Resize2(count);
        for (int j = 0; j < count; j++) {
            unsigned __int64 resourceId = 0;
            Item& item = chunk.items.data[j];
            s->Read(&resourceId, 8).Read(&item.a, 4);
            chunk.items.data[j].r.Release();
        }
        s->Read(&chunk.id, 8);
        chunk.state = 0;
    }
}
}
