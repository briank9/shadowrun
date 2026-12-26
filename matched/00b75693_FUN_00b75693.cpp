// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Finds the number of a property of a menu object by its name, in its class and all parent classes.
// NAME: XuiObject_GetPropertyId
#include <string.h>
#pragma intrinsic(wcscmp)

struct Rec { int pad0; unsigned id; char pad8[8]; const wchar_t* name; char pad14[0x34 - 0x14]; };
struct Node { char pad_0[0x18]; Rec* recs; unsigned count; Node* next; };
struct Obj { char pad_0[0x18]; Node* node; };
struct HEntry { unsigned short tag; unsigned char flags; char pad; Obj* obj; int x; };

extern unsigned g_handleCount;                 // 0x19874e4
extern HEntry* volatile g_handlePages[];        // 0x19872c8

__forceinline Obj* Lookup(unsigned h) {
  Obj* o = 0;
  if (h != 0) {
    unsigned i = h & 0xffff;
    if (i < g_handleCount) {
      HEntry* page = g_handlePages[i >> 9]; HEntry* e = page + (i & 0x1ff);
      if ((e->flags & 1) && e->tag == (unsigned short)(h >> 16))
        o = e->obj;
    }
  }
  return o;
}

// FUNCTION: 00b75693
int __stdcall FUN_00b75693(unsigned h, const wchar_t* name, unsigned* outId) {
  if (!name || !outId)
    return 0x80070057;
  Obj* o = Lookup(h);
  if (!o)
    return 0x8030000a;
  for (Node* n = o->node; n != 0; n = n->next) {
    Rec* r = n->recs;
    if (r) {
      unsigned c = n->count;
      for (unsigned i = 0; i < c; i++) {
        if (wcscmp(name, r[i].name) == 0) {
          *outId = r[i].id;
          return 0;
        }
      }
    }
  }
  return 0x80300007;
}
