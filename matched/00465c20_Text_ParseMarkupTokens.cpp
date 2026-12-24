// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Data] Rebuilds a map from code to list of values out of the token list of the current profile, remapping a few codes, then copies that profile's settings.
#define _SECURE_SCL 0
#include <map>
#include <vector>
#include <algorithm>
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



typedef std::vector<int, GameAlloc<int> > IV;
typedef std::map<int, IV, std::less<int>, GameAlloc<std::pair<const int, IV> > > M;

void __cdecl Profile_InitGenericDefaults(void* p);
void __cdecl Players_InitAppearanceTable(void* p);

struct KV { int code; int val; };
struct Tok { int value; int code; };
struct TokList { Tok* data; int count; };
struct Glob { char pad_0[0x20]; unsigned idx; };
extern Glob* g_1279fd8;

struct Sub54 { int d[(0xa8 - 0x54) / 4]; };

struct Text {
  char pad_0[0x54];
  Sub54 sub54;                 // +0x54
  int arrA8[4];                // +0xa8
  int arrB8[4];                // +0xb8
  int arrC8[4];                // +0xc8
  int arrD8[4];                // +0xd8
  int arrE8[4];                // +0xe8
  char pad_f8[0x118 - 0xf8];
  TokList lists[4];            // +0x118
  char pad_138[0x15c - 0x138];
  char bytes15c[4];            // +0x15c
  char pad_160[0x1d0 - 0x160];
  M map;                       // +0x1d0
  int f1dc;                    // +0x1dc
  int f1e0;                    // +0x1e0
  bool b1e4;                   // +0x1e4
  bool b1e5;                   // +0x1e5
  bool b1e6;                   // +0x1e6
  bool b1e7;                   // +0x1e7
  char b1e8;                   // +0x1e8
  int Count(int i) const { return lists[i].count; }
  void Parse(bool generic);
};

// FUNCTION: 00465c20
void Text::Parse(bool generic) {
  if (g_1279fd8->idx >= 4)
    return;
  int idx = *(volatile int*)&g_1279fd8->idx;
  if (generic)
    Profile_InitGenericDefaults(&sub54);
  else
    Players_InitAppearanceTable(&sub54);
  b1e4 = false;
  bool t7 = false;
  bool t8 = false;
  map.clear();
  for (int i = 0; i < Count(idx); i++) {
    Tok& t = lists[idx].data[i];
    int code = t.code;
    int val = t.value;
    if (code == 0x54 || code == 0x55 || code == 0x51 || code == 0x52 || code == 0x5b ||
        code == 0x53 || code == 0x25)
      continue;
    if (!((val != 0x1a && val >= 0x1a && val <= 0xb9) || val == 0xc))
      continue;
    if (code == 0x1a)
      b1e4 = true;
    else if (code == 0x4b)
      code = 0x1a;
    if (code == 7) {
      code = t7 ? 0x29 : 0x27;
      t7 = !t7;
    } else {
      t7 = false;
    }
    if (code == 8) {
      code = t8 ? 0x26 : 0x28;
      t8 = !t8;
    } else {
      t8 = false;
    }
    if (code == 0x4d)
      code = 0x18;
    if (val == 0xc)
      val = 0xba;
    M::iterator it = map.find(code);
    if (it == map.end()) {
      map.insert(M::value_type(code, IV((IV::size_type)1, val)));
    } else {
      if (std::find(it->second.begin(), it->second.end(), val) == it->second.end())
        it->second.push_back(val);
    }
  }
  f1dc = arrA8[idx];
  f1e0 = arrB8[idx];
  b1e5 = arrC8[idx] == 0;
  b1e6 = arrD8[idx] == 0;
  b1e7 = arrE8[idx] == 1;
  b1e8 = bytes15c[idx];
}
