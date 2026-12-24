// STATUS: MATCH
// DOES: [Core] Copies an array of 24-byte records with an object reference.
// NAME: Array24_CopyFrom_00573ef0
// FUNCTION: 0x00573ef0
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;                         // 0x011e86e0
extern void* g_heap;                                  // 0x011e86d8
void* operator new[](unsigned int bytes, AllocDesc& d); // 0x004010e1
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

struct TestNode;
struct HandleEntry { TestNode* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline TestNode* Resolve(HandleEntry* p, unsigned h) {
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
  NodeRef& operator=(TestNode* n);   // 0x47c770
  __forceinline NodeRef& operator=(const NodeRef& o) { TestNode* n = Resolve(&g_HandleTable[o.h & 0xffff], o.h); *this = n; return *this; }
};

struct E {
  int a;
  NodeRef r;
  int b, c, d;
  int e;
  E();
  ~E();
  __forceinline E& operator=(const E& o) {
    a = o.a;
    r = o.r;
    b = o.b; c = o.c; d = o.d;
    return *this;
  }
};

struct ArrayE {
    E* data;
    int capacity;
    void CopyFrom(const ArrayE& o);
};

void ArrayE::CopyFrom(const ArrayE& o) {
    int n = o.capacity;
    if (n > 0) {
        const E* src = o.data;
        if (n != capacity) {
            if (data) delete[] data;
            capacity = n;
            data = new (g_allocDesc) E[n];
        }
        for (int i = 0; i < capacity; i++) data[i] = src[i];
    } else if (data) {
        delete[] data;
        capacity = 0;
        data = 0;
    }
}
