// STATUS: MATCH
// DOES: [HUD] Returns how a team stands to the player of this machine: own side or enemy.
// NAME: sr::sitAware::GetRelationOfTeam
struct S128 { int d; };
struct P { int Do(S128* s); };
struct Obj {
  char pad_0[0x128];
  S128 s;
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
  char pad_0[0x1c];
  unsigned h;   // +0x1c
  int Registry_GetFieldAt0x128(P* p);
};

// FUNCTION: 008b9e00
int Self::Registry_GetFieldAt0x128(P* p)
{
  Obj* o = Resolve(&g_HandleTable[h & 0xffff], h);
  if (!o) return 0;
  return p->Do(&o->s);
}
