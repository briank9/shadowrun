// STATUS: MATCH
// DOES: [Objects] Returns the settings of an object when asked for the name "m" or "model".
// NAME: Adept::Entity::GetReferenceByName
#include <string.h>
#pragma intrinsic(wcscmp)

extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile*);
void __stdcall Mem_FreeOrRelease(void*, void*) throw();
extern void* g_heap;

struct WS {
  wchar_t* s;
  long* Rc() const { return (long*)(s - 2); }
  ~WS() { if (s != 0 && InterlockedDecrement(Rc()) == 0) Mem_FreeOrRelease(s - 2, g_heap); }
};

struct Obj;
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  unsigned hh = h;
  volatile HandleEntry e;
  e.obj = o; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

namespace Adept {
struct Entity {
  virtual void v0();
  char pad_4[0x18];
  unsigned hRef;   // +0x1c
  Obj* vf0D(WS name);
};

// FUNCTION: 0052b560
Obj* Entity::vf0D(WS name) {
  if (wcscmp(name.s, L"m") != 0 && wcscmp(name.s, L"model") != 0)
    return 0;
  return Resolve(&g_HandleTable[hRef & 0xffff], hRef);
}
}
