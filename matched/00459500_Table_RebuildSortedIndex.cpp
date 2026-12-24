// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Network] Collects the results of finished ping requests.
// NAME: ServerPingData_CollectResults
// Table_RebuildSortedIndex (0x459500): when the pending XLive record buffer is present and its +4 is 0, copies
// each record's weight (ushort +0x16, or 9999 when flag bit 2 is clear) into the id->weight map for the matching
// 64-bit id, frees the buffer, and returns the id list (moved out, the member list is cleared).
#define _SECURE_SCL 0
#include <map>
#include <new>

void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
void* __stdcall Mem_AllocWithTlsHeap(unsigned int n, void* heap);
extern void* DAT_011e86d8;

template<class T> class GameAlloc {
public:
  typedef T value_type; typedef T* pointer; typedef T& reference;
  typedef const T* const_pointer; typedef const T& const_reference;
  typedef unsigned int size_type; typedef int difference_type;
  template<class U> struct rebind { typedef GameAlloc<U> other; };
  GameAlloc() throw() {}
  GameAlloc(const GameAlloc&) throw() {}
  template<class U> GameAlloc(const GameAlloc<U>&) throw() {}
  pointer address(reference x) const { return &x; }
  const_pointer address(const_reference x) const { return &x; }
  pointer allocate(size_type n) {
    void* p = Mem_AllocWithTlsHeap(n * sizeof(T), DAT_011e86d8);
    if (!p) throw std::bad_alloc();
    return (pointer)p;
  }
  pointer allocate(size_type n, const void*) { return allocate(n); }
  void deallocate(pointer p, size_type) { Mem_FreeOrRelease(p, DAT_011e86d8); }
  void construct(pointer p, const T& v) { new ((void*)p) T(v); }
  void destroy(pointer p) { p->~T(); }
  size_type max_size() const throw() { size_type c = (size_type)(-1) / sizeof(T); return 0 < c ? c : 1; }
};
template<class T, class U> bool operator==(const GameAlloc<T>&, const GameAlloc<U>&) { return true; }
template<class T, class U> bool operator!=(const GameAlloc<T>&, const GameAlloc<U>&) { return false; }

typedef unsigned __int64 KT;
typedef std::map<KT, int, std::less<KT>, GameAlloc<std::pair<const KT, int> > > M;

struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;                         // 0x011e86e0
void* operator new[](unsigned int bytes, AllocDesc& d); // 0x004010e1
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, DAT_011e86d8); }

template<class T> struct Array {
  T* data;
  int capacity;
  Array() : data(0), capacity(0) {}
  Array(const Array& o);                              // 0x457810
  ~Array() { if (data) delete[] data; }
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
template<class T> struct Vec {
  int count;
  int reserved;
  Array<T> arr;
  Vec() : count(0), reserved(0) {}
  Vec& operator=(const Vec& o);                       // 0x458360
  __forceinline void Reserve(int n, const int& keep) { if (n > reserved) reserved = n; if (n > arr.capacity) arr.ResizeKeep(reserved, keep); }
  int Count() const { return count; }
  __forceinline void SetCount(int n) { Reserve(n, count); count = n; }
};

void __stdcall Ordinal_72(void* p);                   // 0xbbb314 (XLIVE)

struct Rec {
  int f0;
  int f4;
  unsigned char flags;   // 0x8
  char pad9[0xd];
  unsigned short weight; // 0x16
};

struct Table {
  M map;                 // 0x0
  int pad0c[6];
  int pending;           // 0x24
  Rec* recs;             // 0x28
  Vec<KT> ids;           // 0x2c
  void Flush();                                       // 0x458450
  __forceinline int* Find(const KT& k) {
    M::iterator it = map.find(k);
    if (it == map.end()) return 0;
    return &it->second;
  }
  Vec<KT> RebuildSortedIndex();
};

// FUNCTION: 00459500
Vec<KT> Table::RebuildSortedIndex() {
  if (recs == 0) {
    if (pending != 0)
      Flush();
    return Vec<KT>();
  }
  if (recs->f4 != 0)
    return Vec<KT>();
  for (int i = 0; i < ids.Count(); i++) {
    unsigned w = recs[i].weight;
    if (!(recs[i].flags & 2))
      w = 9999;
    int* p = Find(ids.arr.data[i]);
    if (p)
      *p = w;
  }
  Ordinal_72(recs);
  recs = 0;
  Vec<KT> r;
  r = ids;
  ids.SetCount(0);
  return r;
}
