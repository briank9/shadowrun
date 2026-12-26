// STATUS: MATCH
// DOES: [Animation] Sets up a character with his model; first removes an extra joint of the old skeleton.
// NAME: sr::Biped::InitModel
struct Cls;
struct Type { bool IsA(Cls* c); };
extern Cls* g_1279334;
struct Obj {
  char pad_0[0x8];
  Type* type;
  char pad_c[0x23c - 0xc];
  int f23c;
  void Set_00518bb0(int a);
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
struct Biped {
  char pad_0[0x60];
  unsigned h;   // +0x60
  void C(int a);
  void vf5F(int a);
};

// FUNCTION: 00959980
void Biped::vf5F(int a)
{
  Obj* o = Resolve(&g_HandleTable[h & 0xffff], h);
  if (o->type->IsA(g_1279334) && o->f23c) o->Set_00518bb0(1);
  C(a);
}
}
