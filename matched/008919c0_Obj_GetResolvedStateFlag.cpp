// STATUS: MATCH
// DOES: [Weapons] Tells whether the clip is too empty for a shot while there is still ammunition, so that a reload is needed.
// NAME: sr::Weapon::NeedsReload
struct Obj {
  char pad_0[0x3a0];
  int f3a0;
  int SelectMaskedMin(int a, int b);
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

struct Self {
  char pad_0[0x1c];
  unsigned h1c;    // +0x1c
  char pad_20[0x78 - 0x20];
  int state;       // +0x78
  char pad_7c[0x448 - 0x7c];
  unsigned h448;   // +0x448
  int Handle_CallIfResolved();
  bool Obj_GetResolvedStateFlag();
};

// FUNCTION: 008919c0
bool Self::Obj_GetResolvedStateFlag()
{
  Obj* a = Resolve(&g_HandleTable[h1c & 0xffff], h1c);
  Obj* b = Resolve(&g_HandleTable[h448 & 0xffff], h448);
  if (!Handle_CallIfResolved()) return false;
  if (state == 7 || state == 8 || !b) return false;
  return b->SelectMaskedMin(a->f3a0, 0) == 0;
}
