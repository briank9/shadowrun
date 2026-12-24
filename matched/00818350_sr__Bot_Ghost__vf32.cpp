// STATUS: MATCH
// DOES: [AI] A bot turns into smoke as soon as the spell can be used.
// NAME: sr::Bot_Ghost::Update
struct Obj {
  char pad_0[0x30];
  double t;
  bool A(int k);
  void B(int k);
};
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o; unsigned hh = h; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

namespace sr {
struct Bot_GhostBase {
  char pad_0[0x20];
  unsigned h;
  void vf32();
};
struct Bot_Ghost : Bot_GhostBase {
  char pad_24[0x24];
  float f48;
  bool b4c;
  bool vf32();
};

// FUNCTION: 00818350
bool Bot_Ghost::vf32()
{
  Bot_GhostBase::vf32();
  Obj* o = Resolve(&g_HandleTable[h & 0xffff], h);
  if (o->A(4)) {
    o->B(4);
    float t = (float)o->t;
    b4c = false;
    f48 = t;
  }
  return true;
}
}
