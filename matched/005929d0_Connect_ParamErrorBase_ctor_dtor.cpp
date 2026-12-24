// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Loading] Loads the encounters of a game type and adds them to its list.
// NAME: gaia::gaiaGameType::LoadEncounters
// Connect::ParamErrorBase::ctor_dtor (0x5929d0): if the resource id at +0x140 is not the null id, loads it with an
// error-log local, appends the id of every handle in the loaded object's handle array to the owner's list (+0xf0),
// then syncs and releases the object.
#define _SECURE_SCL 0
#include <list>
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

struct StrBuf {
  char* s;
  ~StrBuf();                                              // 0x40114f
  static void operator delete[](void* p) { Mem_FreeOrRelease(p, DAT_011e86d8); }
};
struct MsgArray {
  StrBuf* p;
  int cap;
  ~MsgArray() { if (p != 0) delete[] p; }
};
struct ErrorLog {
  MsgArray msgs;
  int count;
  char buf[0x6608];
  ErrorLog();                                             // 0x485b10
  virtual ~ErrorLog() {}
};
struct Resource {
  int d[14];
  Resource(const unsigned __int64& key, int a, int b);  // 00489c90
  ~Resource();                                          // 00489820
};

struct Obj { int f0; unsigned id; };
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o;
  unsigned hh = h;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct SerObj {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5(); virtual void v6(); virtual void Release();
  int f4, f8, fc;
  unsigned* begin;   // +0x10
  unsigned* end;     // +0x14
  void SyncField14From10();   // 0x59ab10
};
struct ClassData;
extern ClassData* DAT_01279c60;
SerObj* __cdecl Serial_CreateObjectFromClass(Resource* r, ErrorLog* log, int n, ClassData* cd);  // 0046dfc0
extern unsigned __int64 g_nullResId;

typedef std::list<unsigned, GameAlloc<unsigned> > L;
struct Owner {
  char pad[0xf0];
  L list;                  // +0xf0
  char pad2[0x140 - 0xfc];
  unsigned __int64 resId;  // +0x140
  void Load();
};

// FUNCTION: 005929d0
void Owner::Load() {
  if (resId != g_nullResId) {
    ErrorLog log;
    Resource res(resId, 1, 1);
    SerObj* obj = Serial_CreateObjectFromClass(&res, &log, 4, DAT_01279c60);
    unsigned* e = obj->end;
    for (unsigned* p = obj->begin; p != e; ++p) {
      Obj* o = Resolve(&g_HandleTable[*p & 0xffff], *p);
      list.push_back(o ? o->id : 0);
    }
    obj->SyncField14From10();
    obj->Release();
  }
}
