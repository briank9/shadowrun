// STATUS: MATCH
// DOES: [Effects] Resets a segment set: releases its reference, clears the counters, makes room for 15000 vertices and 2500 records and sets each of them to its start value.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// FUNCTION: 00886960
#include <new>
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile*);
void* __stdcall Mem_AllocWithTlsHeap(unsigned int size, void* heap);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* g_heap;

struct AllocDesc { void* heap; };
extern AllocDesc g_segDesc;                               // 0x01942e54
void* operator new[](unsigned int bytes, AllocDesc& d);  // 0x004010e1
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
inline void operator delete[](void* p, AllocDesc&) { Mem_FreeOrRelease(p, g_heap); }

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
  unsigned handle;
  __forceinline void Release() {
    TestNode* old = Resolve(&g_HandleTable[handle & 0xffff], handle);
    if (old && InterlockedDecrement(&old->refs) == 0)
      old->Destroy();
    handle = 0;
  }
};

struct Pair { int a; int b; };
extern Pair g_pair;   // 0x01277b08

struct Vec3 { float x, y, z; Vec3() {} Vec3(float a, float b, float c) : x(a), y(b), z(c) {} Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; } };
inline const Vec3& Zero() { static Vec3 v(0.0f, 0.0f, 0.0f); return v; }

struct Vtx {
  __int64 a, b, c, d; Vtx() {}
};

struct Record {
  float f0;
  Vec3 a;
  Vec3 b;
  int f1c;
  int f20;
  int f24;
  int f28;
  __forceinline Record& operator=(const Record& o) { f0 = o.f0; a = o.a; b = o.b; f1c = o.f1c; f20 = o.f20; f24 = o.f24; f28 = o.f28; return *this; }
  Record() : f1c(0), f20(0) {}
  static void* operator new[](unsigned int size, AllocDesc& d) {
    void* p = Mem_AllocWithTlsHeap(size, d.heap);
    if (p == 0) throw std::bad_alloc();
    return p;
  }
  static void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
  static void operator delete[](void* p, AllocDesc&) { Mem_FreeOrRelease(p, g_heap); }
};

template<class T> __forceinline T J_(T x) { return x ? x : x; }
template<class T> struct Array {
  T* data;
  int capacity;
  __forceinline void Resize(int n) {
    if (n == capacity) return;
    if (n > 0) {
      T* nd = new (g_segDesc) T[n];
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

// Same array, but Resize takes the size by reference.
template<class T> struct ArrayR {
  T* data;
  int capacity;
  __forceinline void Resize(const int& n) {
    if (n == capacity) return;
    if (n > 0) {
      T* nd = new (g_segDesc) T[n];
      if (data) {
        int c = n < capacity ? n : capacity;
        while (c) { --c; nd[c] = data[c]; }
        delete[] data;
      }
      data = J_(nd);   // FILLER: operand order of the copy loop's source address, lea eax,[ecx+edi]
    } else {
      delete[] data;
      data = 0;
    }
    capacity = n;
  }
};

struct SegmentSet {
  char pad_0[0xd4];
  NodeRef ref;          // 0xd4
  int pad_d8[2];
  int f0e0;
  int f0e4;
  int f0e8;
  int pad_ec;
  Array<Vtx> verts;     // 0xf0
  ArrayR<Record> recs;   // 0xf8
  void WriteVertex(int i);   // 0x885d70
  void ResetRecord(int i);
  void Reset();
};

__declspec(noinline) void SegmentSet::ResetRecord(int i) {
  Record* r = &recs.data[i];
  r->a = Zero();
  r->b = Zero();
  r->f20 = 0;
  r->f1c = 0;
  r->f0 = 0.0f;
  r->f24 = -1;
  r->f28 = -1;
}

void SegmentSet::Reset() {
  f0e0 = g_pair.a;
  f0e4 = g_pair.b;
  ref.Release();
  f0e8 = 0;
  verts.Resize(15000);
  for (int i = 0; i < 15000; i++)
    WriteVertex(i);
  recs.Resize(2500);
  for (int i = 0; i < 2500; i++)
    ResetRecord(i);
}
