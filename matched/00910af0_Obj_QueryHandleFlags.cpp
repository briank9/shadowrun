// STATUS: MATCH
// DOES: [HUD] Tells whether the player owns the magic, tech or item of a wheel entry and can use it now.
// NAME: sr::HUDBinding::QueryEntryState
#include <string.h>
#pragma intrinsic(memset)

struct Obj;
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* ResolvePre(HandleEntry* p, unsigned h) {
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
__forceinline Obj* ResolveMid(HandleEntry* p, unsigned h) {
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

struct Entry { char pad_0[0x28]; int kind; };
struct Obj {
  char pad_0[0x11c];
  unsigned h11c;                         // +0x11c
  bool InRange(int id);                  // 0x77ead0
  bool CompareTime(int id);              // 0x77ea20
  int Has(int id);                       // 0x7d5e30
  Entry* Get(int id);                    // 0x7d5fb0
  int Count(int id);                     // 0x940f80
};
struct Owner { char pad_0[0x460]; unsigned h460; };
struct Query { char pad_0[0x20]; int a20; int a24; int a28; };
struct Flags { bool b0, b1, b2, b3; int n; };

struct Querier {
  char pad_0[0x18];
  Owner* owner;                          // +0x18
  void QueryHandleFlags(Query* q, Flags* out);
};

// FUNCTION: 00910af0
void Querier::QueryHandleFlags(Query* q, Flags* out)
{
  unsigned* ph = &owner->h460;
  Obj* o1 = ResolvePre(&g_HandleTable[*ph & 0xffff], *ph);
  Obj* o2 = ResolveMid(&g_HandleTable[o1->h11c & 0xffff], o1->h11c);
  memset(out, 0, 8);
  if (!o2) return;
  if (q->a20 != -1) {
    if (o2->Has(q->a20)) {
      out->b0 = true;
      if (!o1->InRange(q->a20)) out->b1 = true;
    }
  } else if (q->a28 != -1) {
    if (q->a28 == 1) out->b0 = o2->Has(0x12) != 0;
    else out->b0 = true;
    int n = o2->Count(q->a28);
    out->n = n;
    if (n <= 0) out->b3 = true;
  } else {
    Entry* e = o2->Get(q->a24);
    if (e) {
      out->b0 = true;
      if (!o1->CompareTime(q->a24)) out->b1 = true;
      if (e->kind != 6) out->b2 = true;
    }
  }
}
