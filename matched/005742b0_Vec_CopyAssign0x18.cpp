// STATUS: MATCH
// DOES: [Core] Copies one piece of a shape with its list of textures.
// NAME: ChunkyPrimitive_CopyChunk
// Outer struct operator= with a game Array<E> (0x18-byte elements holding a handle NodeRef) member.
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

struct NoCopy { int v; NoCopy& operator=(const NoCopy&) { return *this; } };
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

template<class T> struct Array {
    T* data;
    int capacity;
    __forceinline Array& operator=(const Array& o) {
        if (this != &o) {
            int n = o.capacity;
            if (n > 0) {
                const T* src = o.data;
                if (n != capacity) {
                    if (data) delete[] data;
                    capacity = n;
                    data = new (g_allocDesc) T[n];
                }
                for (int i = 0; i < capacity; i++) data[i] = src[i];
            } else if (data) {
                delete[] data;
                capacity = 0;
                data = 0;
            }
        }
        return *this;
    }
};

struct S {
  Array<E> arr;
  short s8, sa;
  int fc;
  int f10, f14, f18;
  S& operator=(const S& o) {
    arr = o.arr;
    s8 = o.s8; sa = o.sa;
    f10 = o.f10; f14 = o.f14; f18 = o.f18;
    return *this;
  }
};

// FUNCTION: 005742b0 ??4S@@QAEAAU0@ABU0@@Z
S& (S::*G())(const S&) { return &S::operator=; }
