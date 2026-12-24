// STATUS: MATCH
// DOES: [AI] Starts the attack of a summoned minion and picks its first move.
// NAME: sr::State_Minion::Enter
struct Vec3 { float x, y, z; };
struct Ctl {
  char pad_0[0x1dc];
  int mode;                                   // +0x1dc
  void SetParams(int id, int a, int b, float c, float d);
};
struct Obj {
  char pad_0[0x1d8];
  Ctl* ctl;                                   // +0x1d8
  int EnsureRegistered();
  bool CheckDistance(Vec3* out);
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
struct State_nullLower { void vf36(); };

namespace sr {
struct State_Minion {
  char pad_0[0x20];
  unsigned h;                                 // +0x20
  char pad_24[0x40 - 0x24];
  bool b40;                                   // +0x40
  void vf36();
  void Finish();
};

// FUNCTION: 00800b70
void State_Minion::vf36()
{
  ((State_nullLower*)this)->vf36();
  Obj* o = Resolve(&g_HandleTable[h & 0xffff], h);
  Ctl* c = o->ctl;
  Vec3 v;
  if (o->EnsureRegistered() == 0 && !b40 && c->mode == 3 && !o->CheckDistance(&v))
    o->ctl->SetParams(0x2d, 1, 1, 1.0f, 1.0f);
  b40 = false;
  Finish();
}
}
