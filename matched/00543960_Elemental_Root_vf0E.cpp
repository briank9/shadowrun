// STATUS: 92.2% else-branch it->owner folds to [0x10]; single-tail form gives an eax/edx swap (86.1%)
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

struct Item {
  int pad_0;
  unsigned id;
  int pad_8[2];
  int owner;
};

__forceinline void Assign(unsigned& h, Item* it) { if (it) h = it->id; else h = 0; }

namespace Elemental {
struct Root {
  void* vt;
  int id;
  char pad_8[0xb8];
  unsigned* handles;
  int count;
  void vf0E(Item* it);
};
}

// FUNCTION: 00543960 ?vf0E@Root@Elemental@@QAEXPAUItem@@@Z
void Elemental::Root::vf0E(Item* it) {
  int i = 0;
  for (; i < count; i++) {
    unsigned* p = &handles[i];
    if (!Resolve(&g_HandleTable[*p & 0xffff], *p)) break;
  }
  unsigned* slot = &handles[i];
  if (it) { *slot = it->id; it->owner = id; } else { *slot = 0; it->owner = id; }
}
