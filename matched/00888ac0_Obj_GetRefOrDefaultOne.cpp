// STATUS: MATCH
// DOES: [Weapons] Returns the colour of the weapon model, white when it has no model.
// NAME: sr::Weapon::GetColor
// Obj_GetRefOrDefaultOne: the resolved object's colour (+0x1e0) if its node is under the global root, else the
// shared static (1,1,1,1) default.
extern const float g_one;
struct Vec4 { float x, y, z, w; Vec4(float a, float b, float c, float d) : x(a), y(b), z(c), w(d) {} };
struct Node { bool IsAncestorOf(Node* n); };           // 0x488ca0
extern Node* g_root;                                   // DAT_01279334
struct Obj {
  char pad_0[0x8];
  Node* node;
  char pad_c[0x1e0 - 0xc];
  float v[4];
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
  char pad_0[0x60];
  unsigned h;   // +0x60
  const Vec4* GetColor();
};

// FUNCTION: 00888ac0
const Vec4* Self::GetColor()
{
  Obj* o = Resolve(&g_HandleTable[h & 0xffff], h);
  if (o && o->node->IsAncestorOf(g_root)) return (const Vec4*)o->v;
  static Vec4 s_def(g_one, g_one, g_one, g_one);
  return &s_def;
}
