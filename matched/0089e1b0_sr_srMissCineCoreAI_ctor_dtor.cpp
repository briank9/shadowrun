// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [AI] Destroys the AI script of a mission or cut scene and releases its command lists.
// NAME: sr::srMissCineCoreAI::~srMissCineCoreAI
#define _SECURE_SCL 0
#include <vector>
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* DAT_011e86d8;

struct Obj {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5(); virtual void v6();
  virtual void Release();   // 0x1c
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

struct Handle { unsigned h; };
struct Item { int x; };
template<> inline void std::allocator<Handle>::deallocate(Handle* p, size_t) { Mem_FreeOrRelease(p, DAT_011e86d8); }
template<> inline void std::allocator<Item>::deallocate(Item* p, size_t) { Mem_FreeOrRelease(p, DAT_011e86d8); }

namespace gaia {
struct MissCineCoreAI {
  virtual ~MissCineCoreAI();
  char pad_4[0x370 - 4];
};
}

namespace sr {
struct srMissCineCoreAI : gaia::MissCineCoreAI {
  std::vector<Handle> handles;   // 0x370
  std::vector<Item> items;       // 0x380
  virtual ~srMissCineCoreAI();
};

// FUNCTION: 0089e1b0
srMissCineCoreAI::~srMissCineCoreAI() {
  for (std::vector<Handle>::iterator it = handles.begin(); it != handles.end(); ++it)
    Resolve(&g_HandleTable[it->h & 0xffff], it->h)->Release();
  handles.clear();
}
}
