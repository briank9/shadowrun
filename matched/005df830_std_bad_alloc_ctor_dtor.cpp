// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [AI] Sorts the nodes of an AI map grid into groups by their place, so that they are found faster.
// NAME: gaia::AIMap::Grid::SortNodes
// Grid rebuild: resize the cell array to ((sy/3)+1)*sz*sx, then append every object's index to the cell holding it.
#include <new>

void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
void* __stdcall Mem_AllocWithTlsHeap(unsigned int n, void* heap);
extern void* g_heap;                                  // 0x011e86d8
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;                         // 0x011e86e0
extern AllocDesc g_allocDesc2;                        // 0x01279c10
void* operator new[](unsigned int bytes, AllocDesc& d); // 0x004010e1
struct HeapRef { void* h; };
extern HeapRef g_heapRef;                             // 0x011e86e0 (same object as g_allocDesc)
inline void* operator new[](unsigned int bytes, HeapRef r) {
  void* p = Mem_AllocWithTlsHeap(bytes, r.h);
  if (!p) throw std::bad_alloc();
  return p;
}
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
inline void operator delete[](void* p, HeapRef) { Mem_FreeOrRelease(p, g_heap); }

template<class T> struct Array {
  T* data;
  int capacity;
  ~Array() { if (data) delete[] data; }
  Array() : data(0), capacity(0) {}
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
  __forceinline void Grow(int n) {
    if (n == capacity) return;
    if (n > 0) {
      T* nd = new (g_heapRef) T[n];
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
struct Outer {
  Array<short>* data;
  int capacity;
  __forceinline void Resize(int n) {
    if (n == capacity) return;
    if (n > 0) {
      Array<short>* nd = new (g_allocDesc2) Array<short>[n];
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

struct Pos {
  int a, b, k, d[5];
  Pos();                                               // 0x5e6e40
};
void GetCellPos(int id, Pos* out);                     // 0x5e8da0
struct Item { int f0; int id; char pad_8[0x160 - 8]; };

struct Grid {
  char pad_0[0x14];
  int sx;                                              // +0x14
  int sy;                                              // +0x18
  int sz;                                              // +0x1c
  char pad_20[0x10];
  Item* items;                                         // +0x30
  int count;                                           // +0x34
  Outer cells;                                         // +0x38
  void Rebuild();
};

// FUNCTION: 005df830
void Grid::Rebuild() {
  cells.Resize((sy / 3 + 1) * sz * sx);
  int i = 0;
  if (i < count) {
    int off = 0;
    do {
      Pos p;
      GetCellPos(((Item*)((char*)items + off))->id, &p);
      int k = p.k;
      int y = k / (sx * sz);
      int z = k % (sx * sz) / sx;
      int x = k % sx;
      int idx = (y / 3 * sz + z) * sx + x;
      Array<short>& c = cells.data[idx];
      int n = c.capacity;
      c.Grow(n + 1);
      c.data[n] = (short)i;
      i++, off += sizeof(Item);
    } while (i < count);
  }
}
