// STATUS: MATCH
// DOES: [Weapons] Returns the colour of the first weapon a character has, or white.
// NAME: sr::Biped::GetWeaponColor
// Obj_FindFreeSlot3: first resolvable handle of 4 slots -> its colour, else the shared (1,1,1,1) default.
extern const float g_one;
struct Vec4 { float x, y, z, w; Vec4(float a, float b, float c, float d) : x(a), y(b), z(c), w(d) {} };
struct Target { const Vec4* GetColor(); };   // 0x888ac0
struct HandleEntry { Target* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Target* Resolve(HandleEntry* p, const unsigned& h) {
  volatile HandleEntry* q = p;
  Target* o = q->obj; unsigned t = q->tag;
  unsigned hh = h;
  volatile HandleEntry e;
  e.obj = o; e.tag = t;
  unsigned __int64 x = e.tag;
  unsigned __int64 y = hh;
  if (x == y) return e.obj;
  return 0;
}

struct Owner {
  char pad_0[0x838];
  unsigned slots[4];
  unsigned* Slot(unsigned char i) { return i < 4 ? &slots[i] : 0; }
  const Vec4* FindColor();
};

// FUNCTION: 00940d30
const Vec4* Owner::FindColor() {
  for (unsigned char i = 0; i < 4; ++i) {
    unsigned* ph = Slot(i);
    Target* t = Resolve(&g_HandleTable[*ph & 0xffff], *ph);
    if (t) return t->GetColor();
  }
  static Vec4 s_def(g_one, g_one, g_one, g_one);
  return &s_def;
}
