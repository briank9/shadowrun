// STATUS: MATCH
// DOES: [Lights] Gives a light its baked shadow mask textures: finds its name in the light map pages of the level and stores the texture and channel for every match.
// NAME: sr::srLightManager::AssignMaskTextures
#include <string.h>
#pragma intrinsic(wcscmp)
struct Obj;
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

__forceinline Obj* ResolvePre(HandleEntry* p, unsigned h) {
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

struct WString {
  const wchar_t* p;
  bool IsBlank();                                  // 0x466dc0
};
inline bool operator!=(const WString& a, WString b) {
  if (a.p == 0) { if (b.p == 0) return false; return true; }
  if (b.p == 0) return true;
  return wcscmp(a.p, b.p) != 0;
}

struct Elem {
  char pad_0[0x10];
  WString* items;   // +0x10
  int count;        // +0x14
  char pad_18[0x28];
};
struct Obj {
  char pad_0[0xc];
  Elem* data;       // +0x0c
  int count;        // +0x10
};
struct Target {
  char pad_0[0x4c0];
  WString name;     // +0x4c0
  void SetSlotValue(int i, int j, Obj* o);
};

struct Lookup {
  char pad_0[0xd0];
  unsigned handle;  // +0xd0
  char pad_d4[0xe4 - 0xd4];
  unsigned* handles; // +0xe4
  void FindMatchingByKey(Target* t);
};

// FUNCTION: 007045b0
void Lookup::FindMatchingByKey(Target* t)
{
  Obj* a = Resolve(&g_HandleTable[handle & 0xffff], handle);
  for (int i = 0; i < a->count; i++) {
    Elem* e = &a->data[i];
    for (int j = 0; j < e->count; j++) {
      WString* s = &e->items[j];
      if (s->IsBlank()) continue;
      if (!(*s != t->name)) {
        unsigned* ph = &handles[i];
        t->SetSlotValue(i, j, ResolvePre(&g_HandleTable[*ph & 0xffff], *ph));
        break;
      }
    }
  }
}
