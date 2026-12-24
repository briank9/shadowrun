// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Bots] Reads the settings file: how hard bots are (easy, medium, hard, insane), their names and the areas characters must not enter.
// NAME: sr::srTitleStorage::Load
#define _SECURE_SCL 0
#include <vector>
#include <new>

extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile* p);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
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

template<class T> inline T Tn(T x){ return x ? x : x; }
struct WS {
  wchar_t* s;
  void Assign(const wchar_t* p);                       // 0x467320
  WS() {}
  WS& operator=(wchar_t* p) { s = p; AddRef(); return *this; }
  WS(wchar_t* p, int) : s(p) {}
  void AddRef() { if (s) InterlockedIncrement(Tn((long*)s - 1)); }
  WS(const wchar_t* p) { Assign(p); }
  WS(const WS& o) : s(o.s) { if (s) InterlockedIncrement(Rc()); }
  WS& operator=(const WS& o) {
    if (s != 0 && InterlockedDecrement((long*)((char*)s - 4)) == 0)
      Mem_FreeOrRelease((char*)s - 4, DAT_011e86d8);
    s = o.s;
    if (s) InterlockedIncrement((long*)((char*)s - 4));
    return *this;
  }
  long* Rc() const { return (long*)((char*)s - 4); }
  static void Free(void* p) { Mem_FreeOrRelease(p, DAT_011e86d8); }
  ~WS() {
    if (s != 0) {
      long* r = Rc();
      if (InterlockedDecrement(r) == 0)
        Mem_FreeOrRelease(r, DAT_011e86d8);
    }
  }
};

struct Key {
  wchar_t* s;
  void Assign(const wchar_t* p);                       // 0x467320
  Key(const wchar_t* p) { Assign(p); }
  long* Rc() const { return (long*)((char*)s - 4); }
  static void Free(void* p) { Mem_FreeOrRelease(p, DAT_011e86d8); }
  ~Key() {
    if (s != 0) {
      if (InterlockedDecrement(Rc()) == 0)
        Free(Rc());
    }
  }
};

struct Entry {
  int pad_0[2];
  WS str;                                              // +0x08
  bool Parse(void* out);                               // 0x4959f0
  wchar_t* Str() const { return str.s; }
};

struct Table {
  Entry* Next(const Key& key);                          // 0x493bc0
};

struct NameList {
  int pad_0[2];
  int count;                                           // +0x08
  int pad_c;
  Entry** items;                                       // +0x10
  Entry* Item(int i) const { return items[i]; }
};

struct Config {
  void* Find(const Key& key);                           // 0x477580
};

struct Wrap {
  void ResetAndAlloc(Config* c);                       // 0x7db910
};
extern Wrap* g_wrap;

namespace sr {
struct srTitleStorage {
  int pad_0[2];
  int diff0[3];                                        // +0x08
  int diff1[3];                                        // +0x14
  int diff2[3];                                        // +0x20
  int diff3[3];                                        // +0x2c
  std::vector<WS, GameAlloc<WS> > names;               // +0x38
  void vf00(Config* cfg);
};

// FUNCTION: 007c04f0
void srTitleStorage::vf00(Config* cfg)
{
  g_wrap->ResetAndAlloc(cfg);
  Table* t = (Table*)cfg->Find(Key(L"BotDifficulty"));
  if (t) {
    Entry* e0 = t->Next(Key(L"easy"));
    Entry* e1 = t->Next(Key(L"medium"));
    Entry* e2 = t->Next(Key(L"hard"));
    Entry* e3 = t->Next(Key(L"insane"));
    e0->Parse(diff0);
    e1->Parse(diff1);
    e2->Parse(diff2);
    e3->Parse(diff3);
  }
  names.clear();
  NameList* n = (NameList*)cfg->Find(Key(L"BotNames"));
  if (n) {
    int c = n->count;
    for (int i = 0; i < c; i++) {
      WS s;
      s = Tn(n->items[i])->str.s;
      names.push_back(s);
    }
  }
}
}
