// STATUS: MATCH
// DOES: [AI] Clears what an AI noted about an opponent, with extra steps when it is a character.
// NAME: sr::srThreat::vf0B_Character
struct Cls;
struct Type { bool IsA(Cls* c); };
extern Cls* g_19579e8;
struct S84 { void A(); };
struct S1c { void A(); };
struct Obj {
  char pad_0[0x8];
  Type* type;
  char pad_c[0x84 - 0xc];
  S84 s84;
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
struct srThreatBase {
  char pad_0[0x18];
  unsigned h;
  void vf0B();
};
struct srThreat : srThreatBase {
  S1c s1c;
  void vf0B();
};

// FUNCTION: 00958000
void srThreat::vf0B()
{
  srThreatBase::vf0B();
  Obj* o = Resolve(&g_HandleTable[h & 0xffff], h);
  if (o && o->type->IsA(g_19579e8)) {
    o->s84.A();
    s1c.A();
  }
}
}
