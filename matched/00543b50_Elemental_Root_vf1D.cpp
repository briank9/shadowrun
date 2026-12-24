// STATUS: MATCH
// DOES: [Rendering] Draws all objects in a group object.
// NAME: Elemental::Root::Draw
// Elemental::Root::vf1D
struct Obj;
struct Ctx;
struct Item {
  void InitOnce(Ctx* c);                       // 0x554150
};
struct Ctx {
  Item* SetActiveWithNotify(Item* parent, Obj* o, int f);   // 0x558570
  void Release(Obj* o, Item* it);              // 0x555780
};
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

struct Root {
  char pad_0[0xc0];
  unsigned* handles;
  int count;
  void vf1D(Ctx* c, Item* parent, int unused);
};

// FUNCTION: 00543b50
void Root::vf1D(Ctx* c, Item* parent, int unused) {
  Item* it = c->SetActiveWithNotify(parent, (Obj*)this, 1);
  if (it != 0) {
    it->InitOnce(c);
    for (unsigned short i = 0; i < count; i++) {
      unsigned* ph = &handles[i];
      Obj* o = Resolve(&g_HandleTable[*ph & 0xffff], *ph);
      if (o != 0) {
        Item* it2 = c->SetActiveWithNotify(it, o, 1);
        if (it2 != 0) {
          it2->InitOnce(c);
          c->Release(o, it2);
        }
      }
    }
  }
}
