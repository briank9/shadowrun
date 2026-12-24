// STATUS: MATCH
// DOES: [Animation] Sorts the present animation of a character into standing, moving, busy with the weapon or something else.
// NAME: sr::Biped::GetAnimationClass
struct Obj {
  bool IsActiveOrReady();
  int VCall74NullGuard();
  int GetActiveIndex();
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

struct Self {
  char pad_0[0x354];
  unsigned* arr354;
  char pad_358[4];
  unsigned* arr35c;
  char pad_360[4];
  int idx;
  int ClassifyId(bool flag);
};

// FUNCTION: 00966090
int Self::ClassifyId(bool flag)
{
  unsigned* ph = &arr35c[idx];
  Obj* o = Resolve(&g_HandleTable[*ph & 0xffff], *ph);
  if (o && !flag && o->IsActiveOrReady()) return 4;
  unsigned* ph2 = &arr354[idx];
  Obj* p = Resolve(&g_HandleTable[*ph2 & 0xffff], *ph2);
  if (p->IsActiveOrReady()) return 3;
  int id = p->VCall74NullGuard();
  if (id == -1) id = p->GetActiveIndex();
  switch (id) {
  case 1: case 6: case 7: case 8: case 0xd: case 0xe: case 0x1c: case 0x1f: case 0x20:
  case 0x22: case 0x24: case 0x27: case 0x28: case 0x29:
    return 1;
  case 2: case 3: case 4: case 5: case 9: case 10: case 0xb: case 0xc: case 0xf: case 0x10:
  case 0x1d: case 0x1e: case 0x23: case 0x25: case 0x2b:
    return 2;
  default:
    return 5;
  }
}
