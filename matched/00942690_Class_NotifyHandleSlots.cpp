// STATUS: MATCH
// DOES: [Weapons] Removes all weapons, grenades and the like of a character from the world.
// NAME: sr::Biped::RemoveCarriedItems
struct Obj;
typedef void (__thiscall *VFn)(Obj*);
struct Obj {
  VFn* vt;
  int pad_4[9];
  unsigned flags; // 0x28
};
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* Resolve(HandleEntry* p, const unsigned& h) {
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

struct Class {
  char pad_0[0x1c];
  unsigned owner;          // 0x1c
  char pad_20[0x838 - 0x20];
  unsigned slots[4];       // 0x838
  void QueueProjectileChanges(Obj* o, int f);
  void NotifyHandleSlots();
};

// FUNCTION: 00942690
void Class::NotifyHandleSlots() {
  unsigned* p = slots;
  int i = 4;
  do {
    Obj* o = Resolve(&g_HandleTable[*p & 0xffff], *p);
    if (o != 0 && ((unsigned char)(o->flags >> 3) & 1) == 0)
      o->vt[0x54 / 4](o);
    p++;
  } while (--i);
  QueueProjectileChanges(Resolve(&g_HandleTable[owner & 0xffff], owner), 1);
}
