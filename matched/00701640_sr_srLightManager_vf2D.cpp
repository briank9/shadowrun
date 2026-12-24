// STATUS: MATCH
// DOES: [Lights] Clears the name of a light from the light map pages, so that its baked shadow mask is no longer used; for one page or for all.
// NAME: sr::srLightManager::ClearLightName
#include <string.h>
#pragma intrinsic(wcscmp)
struct WString {
  const wchar_t* p;
  WString& operator=(const wchar_t* s);           // 0x467860
};
inline bool operator!=(const WString& a, WString b) {
  if (a.p == 0) { if (b.p == 0) return false; return true; }
  if (b.p == 0) return true;
  return wcscmp(a.p, b.p) != 0;
}

struct Entry {
  char pad_0[0x10];
  WString* names;   // +0x10
  int count;        // +0x14
  char pad_18[0x28];
};
struct Obj {
  char pad_0[0xc];
  Entry* entries;   // +0xc
  int count;        // +0x10
};
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  unsigned hh = h;
  volatile HandleEntry e;
  e.obj = o;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

namespace sr {
struct srLight {
  char pad_0[0x4c0];
  WString name;          // 0x4c0
};
struct srLightManager {
  char pad_0[0xd0];
  unsigned h;            // 0xd0
  void vf2D(srLight* l, int which);
};

// FUNCTION: 00701640
void srLightManager::vf2D(srLight* l, int which)
{
  Obj* o = Resolve(&g_HandleTable[h & 0xffff], h);
  for (int i = 0; i < o->count; i++) {
    if (which < 0 || which == i) {
      Entry* e = &o->entries[i];
      for (int j = 0; j < e->count; j++) {
        if (!(e->names[j] != l->name)) e->names[j] = L"";
      }
    }
  }
}
}
