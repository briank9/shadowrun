// STATUS: MATCH
// FILLER: the volatile store to field_1a8 and Tn(x) are no-code knobs (store order; the last argument in ebx); not from the original.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [AI] Path search through the air: searches a path between two cells.
// NAME: gaia::AIMap::FlyPath::Find
#define _SECURE_SCL 0
#include <vector>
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


struct Elem {
  int d[8];
  unsigned bits;
  Elem& operator=(const Elem& o);
};

struct RandTag {}; struct NonScalarTag {}; struct RangeTag {};
Elem* __cdecl Copy_opt(Elem* f, Elem* l, Elem* d, RandTag, NonScalarTag, RangeTag);   // 0x5d4320

inline RandTag IterRandom(Elem*, Elem*) { RandTag t; return t; }
inline NonScalarTag PtrCat(Elem*, Elem*) { NonScalarTag t; return t; }

struct ElemVec {
  int alloc;
  Elem* first;
  Elem* last;
  Elem* end;
  Elem* Begin() { return first; }
  Elem* End() { return last; }
  Elem* erase(Elem* f, Elem* l) {
    if (f != l) {
      Elem* np = Copy_opt(l, last, f, IterRandom(l, f), PtrCat(l, f), RangeTag());
      last = np;
    }
    return f;
  }
  void clear() { erase(Begin(), End()); }
};

template<class T> inline T Tn(T x) { return x ? x : x; }
struct Params { char pad_0[0x68]; int field_68; };
struct Sub {
  char pad_0[0x20];
  void Init(Params* p);                       // 0x601950
};
struct Sub2 { char pad_0[0x20]; };
void* __cdecl GetData(void* s);               // 0x5e8cb0

struct Obj {
  char pad_0[0xe0];
  ElemVec vec_e0; // 0xe0
  float field_f0;
  Sub sub_f4;
  Sub2 sub_114;
  char pad_134[0x74];
  bool field_1a8;
  int field_1ac;
  void Finish(void* a, void* b, int c);       // 0x604530
  void InitFromParams(Params* p, bool b, int c);
};

// FUNCTION: 006067c0 ?InitFromParams@Obj@@QAEXPAUParams@@_NH@Z
void Obj::InitFromParams(Params* p, bool b, int c) {
  vec_e0.clear();
  field_f0 = 0.0f;
  *(volatile bool*)&field_1a8 = b;
  sub_f4.Init(p);
  field_1ac = c;
  void* a = GetData(&sub_f4);
  void* d = GetData(&sub_114);
  Finish(a, d, Tn(p->field_68)); // FILLER: see the header
}
