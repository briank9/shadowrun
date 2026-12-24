// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Loading] Loads a shader choice: shaders with their distances for up to three quality levels; shaders already loaded are shared.
// NAME: Elemental::Mode::Load
#define _SECURE_SCL 0
#include <map>
#include <new>
// Elemental::Mode::vf01 (load): base load with the index looked up in the global table, then (record count <= 0)
// reads 1 or 3 element lists (by version); each element's id is resolved through the global u64 -> object map
// (created through a temporary stream when missing); missing lists copy list 0; then two flag bytes.

void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
void* __stdcall Mem_AllocWithTlsHeap(unsigned int n, void* heap);
extern void* DAT_011e86d8;
extern void* DAT_011e86e0;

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

struct TlsHeap {};
static TlsHeap g_tls;
inline void* operator new[](unsigned int bytes, TlsHeap) {
  void* p = Mem_AllocWithTlsHeap(bytes, DAT_011e86e0);
  if (p == 0) throw std::bad_alloc();
  return p;
}
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, DAT_011e86d8); }

struct Obj {
  int f0;
  unsigned id;                                         // +4
};

struct Stream {
  virtual void s0(); virtual void s1(); virtual void s2();
  virtual void Seek(int pos);                          // +0xc
  virtual void s4(); virtual void s5();
  virtual void Read(void* dst, int n);                 // +0x18
  virtual Stream& Write(const void* src, int n);       // +0x1c
  int mode;                                            // +4
  int pad_8[2];
  unsigned pos;                                        // +0x10
  unsigned max;                                        // +0x14
  template<class T> Stream& operator<<(const T& v) { return Write(&v, sizeof(T)); }
  void Skip(unsigned n) {
    pos += n;
    if (pos > max) max = pos;
  }
};
struct DynamicStream : Stream {
  int d[3];
  DynamicStream(unsigned int cap);                     // 0x490070
  ~DynamicStream();                                    // 0x490210
};

struct Header { char pad_0[0xc]; int count; };
struct Table { char pad_0[8]; unsigned id; };
extern Table* DAT_01279b08;
extern Table* DAT_01279bdc;
struct Finder { int v; int Table_FindIndexBinary(unsigned* key, Table* t); };   // 0x48dec0
inline int MapId(unsigned* id) { Finder f; return f.Table_FindIndexBinary(id, DAT_01279b08); }
Obj* Serial_CreateObjectFromClass(Stream* s, Header* h, int n, Table* cls);     // 0x46dfc0

struct Lock {
  void Enter() throw();                                        // 0xbbb660
  void Leave() throw();                                        // 0xbbb6a0
};

typedef std::map<unsigned __int64, Obj*, std::less<unsigned __int64>,
                 GameAlloc<std::pair<const unsigned __int64, Obj*> > > EntryMap;

struct Owner;
struct LockedFind {
  Owner* g;
  EntryMap::iterator it;
  LockedFind(Owner* o, const unsigned __int64& k);
  ~LockedFind();
};
struct Owner {
  EntryMap map;                                        // 0
  Lock lock;                                           // +0xc
  __forceinline void Find(const unsigned __int64& key, Obj*& o) {
    LockedFind g(this, key);
    if (g.it != g.g->map.end()) o = g.it->second;
  }
  __forceinline void Set(const unsigned __int64& key, Obj* const& o) {
    lock.Enter();
    map[key] = o;
    lock.Leave();
  }
};
__forceinline LockedFind::LockedFind(Owner* o, const unsigned __int64& k) { g = o; o->lock.Enter(); it = o->map.find(k); }
__forceinline LockedFind::~LockedFind() { g->lock.Leave(); }
extern Owner* DAT_01279b0c;

struct Elem {
  unsigned id;
  float value;
  Elem() : id(0) {}                                      // 0x560ac0
  Elem& operator=(const Elem& o) { id = o.id; value = o.value; return *this; }
  void SetObj(Obj* o) { if (o) id = o->id; else id = 0; }
};

struct List {
  Elem* data;
  int count;
  __forceinline void Resize(int n) {
    if (n == count) return;
    if (n > 0) {
      Elem* nd = new (g_tls) Elem[n];
      if (data) {
        int c = n < count ? n : count;
        while (c) { --c; nd[c] = data[c]; }
        delete[] data;
      }
      data = nd;
    } else {
      delete[] data;
      data = 0;
    }
    count = n;
  }
  __forceinline List& operator=(const List& o) {
    if (this != &o) {
      int n = o.count;
      if (n > 0) {
        const Elem* src = o.data;
        if (n != count) {
          if (data) delete[] data;
          count = n;
          data = new (g_tls) Elem[n];
        }
        for (int i = 0; i < count; i++) data[i] = src[i];
      } else if (data) {
        delete[] data;
        count = 0;
        data = 0;
      }
    }
    return *this;
  }
};

namespace Elemental {
struct ModeBase {
  void vf01(Stream* s, int idx, Header* h);            // 0x46d8a0
  char pad_0[0xc];
};
struct Mode : ModeBase {
  List lists[3];                                       // +0xc
  int pad_24;
  bool flag0;                                          // +0x28
  bool flag1;                                          // +0x29
  void vf01(Stream* s, unsigned* ver, Header* h);
};
}

// FUNCTION: 00562230
void Elemental::Mode::vf01(Stream* s, unsigned* ver, Header* h) {
  ModeBase::vf01(s, MapId(ver), h);
  if (h->count > 0) return;
  int cnt = 1;
  if ((*ver & 0xfff00000) >= 0x300000) cnt = 3;
  for (int i = 0; i < cnt; i++) {
    int n;
    s->Read(&n, 4);
    lists[i].Resize(n);
    for (int j = 0; j < n; j++) {
      float* value = &lists[i].data[j].value;
      s->Read(value, 4);
      s->Skip(8);
      unsigned __int64 key = 0;
      s->Read(&key, 8);
      Obj* obj = 0;
      if (key != 0) DAT_01279b0c->Find(key, obj);
      if (obj == 0) {
        DynamicStream buf(0x100);
        Stream& bs = buf;
        bs << DAT_01279bdc->id << 0;
        bs << key;
        bs.Seek(0);
        bs.mode = -0x14;
        obj = Serial_CreateObjectFromClass(&buf, h, 4, DAT_01279bdc);
        if (h->count > 0) return;
        DAT_01279b0c->Set(key, obj);
      }
      lists[i].data[j].SetObj(obj);
    }
  }
  int k = cnt;
  if (k < 3) {
    for (; k < 3; k++) lists[k] = lists[0];
  }
  if ((*ver & 0xfff00000) >= 0x100000) s->Read(&flag0, 1);
  if ((*ver & 0xfff00000) >= 0x200000) s->Read(&flag1, 1);
  else flag1 = flag0;
}
