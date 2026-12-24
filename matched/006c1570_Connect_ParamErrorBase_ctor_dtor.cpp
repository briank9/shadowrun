// STATUS: 97.1% same length and frame; left: ebx (InterlockedDecrement pointer) loaded before instead of inside the found branch, ebp reload one row late
// DOES: [Particles] Returns the description of an effect, from the cache when it is loaded already, otherwise from the game data.
// NAME: PixelStorm::Specification::FindOrLoad
// FLAGS: /O2 /Gy /EHsc
// Lookup or create a PixelStorm specification and publish its handle before releasing the cache guard.
extern "C" void _ReadWriteBarrier(); 
#pragma intrinsic(_ReadWriteBarrier)
template<class T> __forceinline T J_(T x) { return x ? x : x; }
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;                         // 0x011e86e0
extern void* g_heap;                                  // 0x011e86d8
void* operator new[](unsigned int bytes, AllocDesc& d); // 0x004010e1
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
void* operator new(unsigned int size, int align);     // 0x46dc70
void __stdcall _eh_vector_destructor_iterator_(void* p, unsigned int size, int count, void (*dtor)(void*));
void StrBuf_Release(void* p) throw();

struct Obj;
struct H {
  unsigned h;
  H();                                // 0x6b8c80
  ~H();                               // 0x6b8c90
  void AssignChecked(const H* o);     // 0x49b540
  void AssignNode(Obj* o);            // 0x47c770
  H& operator=(const H& o) { AssignChecked(&o); return *this; }
  H& operator=(Obj* o) { AssignNode(o); return *this; }
};

template<class T> struct Array {
  T* data;
  int capacity;
  __forceinline void Resize(int n) { ResizeKeep(n, n); }
  __forceinline void ResizeKeep(int n, int keep) {
    if (n != capacity) {
      if (n > 0) {
        T* nd = new (g_allocDesc) T[n];
        if (data) {
          int c = capacity; if (keep < c) c = keep;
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
  }
};

struct StrBuf {
  char* s;
  ~StrBuf();                                              // 0x40114f
  static void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
};
struct ArrHolder {
  StrBuf* p;
  int cap;
  ArrHolder() { p = 0; cap = 0; }
  ~ArrHolder() { if (p != 0) delete[] p; }
};
struct ErrorLog {
  ArrHolder arr;
  int count;
  char buf[0x6618 - 0x10];
  ErrorLog() { count = 0; Reset(); }
  void Reset();     // 0x48e5b0
  void Report();    // 0x48e5a0
  virtual ~ErrorLog() throw() {}
};

struct Id8 { unsigned lo, hi; };
struct Resource {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5();
  virtual void Read(void* p, int n);                // +0x18
  int d[7];
  Id8 id;                 // +0x20
  const char* name;       // +0x28
  int e[3];
  Resource(const unsigned __int64& key, int a, int b);  // 0x489c90
  ~Resource();                                          // 0x489820
};

struct ClassData;
extern ClassData* g_specClass;     // 0x1942108
extern ClassData* g_elemClass;     // 0x1941a80
Obj* __cdecl Serial_CreateObjectFromClass(Resource* r, ErrorLog* log, int n, ClassData* cd);  // 0x46dfc0
int Stub_ReturnZero_004811c0(const wchar_t* msg, ...);

struct SpecBase {
  virtual void b0();
  int pad[15];
  SpecBase(ClassData* cd) throw();      // 0x49bb60
};
namespace PixelStorm {
struct Specification : SpecBase {
  Array<H> elems;       // +0x40
  Specification() throw() : SpecBase(g_specClass) { elems.data = 0; elems.capacity = 0; }
  virtual void v0();
};
}
struct SpecHdr { int vp; int pad[3]; Id8 id; };

extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile* p);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void* cs);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void* cs);

struct Obj {
  int f0;
  unsigned h;       // +4
  int f8;
  void Release();             // 0x46d8c0
  long rc;          // +0xc
};
struct HandleRef {
  Obj* Resolve();               // 0049b1b0
};
struct Node {
  Node* l; Node* par; Node* r;
  int key[3];
  HandleRef val;                // +0x18
};
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* Resolve1(HandleEntry* p, unsigned h) { volatile HandleEntry* q = p; Obj* o = q->obj; unsigned t = q->tag; unsigned hh = h; volatile HandleEntry e; e.obj = o; e.tag = t; unsigned __int64 a = e.tag; if (a == hh) return e.obj; return 0; }
__forceinline Obj* Resolve2(HandleEntry* p, unsigned h) { volatile HandleEntry* q = p; Obj* o = q->obj; unsigned t = q->tag; unsigned hh = h; volatile HandleEntry e; e.obj = o; e.tag = t; unsigned __int64 a = e.tag; if (a == hh) return e.obj; return 0; }
struct Handle {
  unsigned h;
  Handle(Obj* o) {
    h = o ? o->h : 0; if (o) InterlockedIncrement(&o->rc);
  }
  __forceinline Obj* Get() const { return Resolve1(&g_HandleTable[h & 0xffff], h); }
  __forceinline Obj* Get2() const { return Resolve2(&g_HandleTable[h & 0xffff], h); }
  __forceinline ~Handle() {
    Obj* o = Get2(); if (o && InterlockedDecrement(&o->rc) == 0) o->Release();
  }
};
struct Slot {
  void AssignNode(Obj* o);          // 0047c770
};
struct CacheLock {
  char cs[0x18];
  long count;
  void Lock() { EnterCriticalSection(cs); InterlockedIncrement(&count); }
  void Unlock() { InterlockedDecrement(&count); LeaveCriticalSection(cs); }
};
struct Cache {
  int f0;
  Node* head;                   // +4
  int f8;
  CacheLock lock;               // +0xc
  Slot& operator[](const unsigned __int64& k);  // 0049cf00
  __forceinline void Publish(const unsigned __int64& k, const Handle& h) {
    lock.Lock();
    Slot& s = (*this)[k];
    s.AssignNode(h.Get());
    lock.Unlock();
  }
};
struct Lookup {
  Cache* c;
  Node* it;
  Lookup(Cache* cache, const unsigned __int64& key); // 0049bc20
  ~Lookup() {
    char* b = (char*)c + 0xc; InterlockedDecrement((long*)(b + 0x18)); LeaveCriticalSection(b);
  }
};
extern Cache* g_cache;                             // 0x127795c

// FUNCTION: 006c1570
PixelStorm::Specification* __cdecl Spec_FindOrLoad(const unsigned __int64& key) {
  Lookup lookup(g_cache, key);
  Node* end = lookup.c->head;
  PixelStorm::Specification* s;
  if (lookup.it != end) s = (PixelStorm::Specification*)lookup.it->val.Resolve(); else {
    Resource res(key, 1, 1);
    PixelStorm::Specification* spec = new (4) PixelStorm::Specification();
    s = spec;
    Id8* target = &((SpecHdr*)spec)->id;
    *target = res.id;
    int n;
    Resource* st = &res;
    st->Read(&n, 4);
    spec->elems.Resize(n);
    for (int i = 0; i < n; i++) {
      ErrorLog log;
      spec->elems.data[i] = Serial_CreateObjectFromClass(&res, &log, 4, g_elemClass);
      if (log.count > 0) {
        log.Report();
        if (Stub_ReturnZero_004811c0(L"%S : failed load, check spew log", res.name)) __debugbreak();
      }
    }
    Handle ref((Obj*)s);
    g_cache->Publish(key, ref);
  }
  return s;
}
