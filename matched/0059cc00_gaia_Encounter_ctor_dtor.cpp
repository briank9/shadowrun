// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [AI] Destroys an encounter and lets go of its areas.
// NAME: gaia::Encounter::~Encounter
#define _SECURE_SCL 0
#include <vector>
extern "C" __declspec(dllimport) void __stdcall DeleteCriticalSection(void* cs);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* g_heap;   // 0x11e86d8

struct E { int a[10]; E(); E(const E&); E& operator=(const E&); ~E(); };
template<> inline void std::allocator<E>::deallocate(E* p, size_t) { Mem_FreeOrRelease(p, g_heap); }

struct Handle { unsigned h; };
template<> inline void std::allocator<Handle>::deallocate(Handle* p, size_t) { Mem_FreeOrRelease(p, g_heap); }

struct Obj {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5(); virtual void v6();
  virtual void Notify();   // slot 7 (+0x1c)
};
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

struct CS {
  int d[6];
  ~CS() { DeleteCriticalSection(d); }
};

struct Inner {
  std::vector<E> v;    // +0x00
  CS cs;               // +0x10
};

template<class T> inline void Delete(T* p) {
  if (p) {
    p->~T();
    Mem_FreeOrRelease(p, g_heap);
  }
}

namespace gaia {
struct AI {
  virtual ~AI();
  char pad_4[0x174];
};

struct Encounter : AI {
  Inner* obj;                  // +0x178
  int pad_17c;
  std::vector<Handle> handles; // +0x180
  virtual ~Encounter();
};

// FUNCTION: 0059cc00 ??1Encounter@gaia@@UAE@XZ
Encounter::~Encounter()
{
  Delete(obj);
  obj = 0;
  for (Handle* p = &*handles.begin(); p != &*handles.end(); ++p)
    Resolve(&g_HandleTable[p->h & 0xffff], p->h)->Notify();
  handles.clear();
}
}
