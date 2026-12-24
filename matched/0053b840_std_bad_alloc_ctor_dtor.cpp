// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Rendering] Copies the record of one render target.
// NAME: RenderTarget_CopyRecord
// Compiler-generated operator= of a 0x98-byte record: two NodeRef[2] arrays (handle resolve + Assign), plain
// ints/bytes, member-wise floats (fld/fstp), int structs (movq), a game Array<16-byte> with inline new[]/bad_alloc.
#include <new>
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
void* __stdcall Mem_AllocWithTlsHeap(unsigned int n, void* heap);
extern void* g_heap;     // 0x011e86d8
struct AllocDesc { void* volatile h; };
extern AllocDesc g_allocDesc;  // 0x011e86e0

inline void* operator new[](unsigned int n, AllocDesc& d) {
    void* p = Mem_AllocWithTlsHeap(n, d.h);
    if (!p) throw std::bad_alloc();
    return p;
}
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

struct NoCopy12 { int v[3]; NoCopy12& operator=(const NoCopy12&) { return *this; } };
struct NoCopy4 { int v; NoCopy4& operator=(const NoCopy4&) { return *this; } };
struct I6 { int a, b, c, d, e, f; };
struct E16 { int a, b, c, d; };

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
                    data = new (g_allocDesc) T[capacity = n];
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

struct Rec {
  int f0, f4, f8;
  NodeRef ra[2];       // +0x0c
  NodeRef rb[2];       // +0x14
  int f1c, f20, f24, f28;
  char b2c, b2d, b2e, b2f, b30, b31;
  NoCopy12 nc34;       // +0x34
  float f40, f44, f48, f4c, f50;
  int f54, f58;
  I6 q5c;
  Array<E16> arr;      // +0x74
  NoCopy4 nc7c;
  float f80, f84, f88, f8c;
  int f90;
  char b94, b95;
};

typedef Rec& (Rec::*PF)(const Rec&);
PF Use() { return &Rec::operator=; }
// FUNCTION: 0053b840 ??4Rec@@QAEAAU0@ABU0@@Z
