// STATUS: MATCH
// DOES: [Animation] Tells whether a character turns on the spot and in which direction.
// NAME: sr::Biped::GetTurnInPlaceState
struct Obj {
  char pad_0[0x54];
  int state;     // +0x54
  char pad_58[0xc];
  int f64;       // +0x64
  int GetIndexB();   // 0x4af700
  int GetIndexA();   // 0x4af810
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
  char pad_0[0x78];
  int mode;      // +0x78
  bool Item_ClassifyPickupType(bool* out);
};

// FUNCTION: 00960740
bool Self::Item_ClassifyPickupType(bool* out)
{
  unsigned* ph = &(*(unsigned**)((char*)this + 0x354))[(*(int*)((char*)this + 0x364))];
  Obj* o = Resolve(&g_HandleTable[*ph & 0xffff], *ph);
  if (o && mode == 5) {
    int idx;
    if ((o->state != -1 && o->state != -2) || o->f64 != 0)
      idx = o->GetIndexA();
    else
      idx = o->GetIndexB();
    if (idx == 6 || idx == 0x1f || idx == 0x28 || idx == 0xd) {
      *out = true;
      return true;
    }
    if (idx == 7 || idx == 0x20 || idx == 0x29 || idx == 0xe) {
      *out = false;
      return true;
    }
  }
  return false;
}
