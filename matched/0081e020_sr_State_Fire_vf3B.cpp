// STATUS: MATCH
// DOES: [AI] Rates how much an AI character wants to shoot at its target.
// NAME: sr::State_Fire::GetDesire
struct Owner;
struct HandleEntry { Owner* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];
__forceinline Owner* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Owner* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o;
  unsigned hh = h;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

#define V4(p) virtual void p##a(); virtual void p##b(); virtual void p##c(); virtual void p##d();
#define V16(p) V4(p##a) V4(p##b) V4(p##c) V4(p##d)
#define V64(p) V16(p##a) V16(p##b) V16(p##c) V16(p##d)

struct Vec3 { float x, y, z; };
struct Tmp { int a, b, c; Vec3* Pos(); };          // 0x598ba0
struct Target {
  char pad_0[0x148];
  char b148;
  char pad_149[0x16c - 0x149];
  unsigned short id;    // +0x16c
  char pad_16e[0x468 - 0x16e];
  int f468;
  char pad_46c[0x492 - 0x46c];
  char b492;
  char pad_493[0x4d6 - 0x493];
  char b4d6;
  bool IsB() const { return b4d6 ? true : false; }
  bool Flag442();       // 0x5ce750
  bool Flag443();       // 0x5ce760
  Tmp GetTmp();         // 0x5bd860
};
struct Range { float lo, hi; };
struct Ctrl {
  char pad_0[0x169];
  char b169;
  char pad_16a[0x178 - 0x16a];
  int f178;
  char pad_17c[0x280 - 0x17c];
  Range range;          // +0x280
  char pad_288[0x434 - 0x288];
  int f434;
};
struct Mode { char pad[0xc]; int count; };
struct Val {
  V16(a) V16(b) V16(c) V4(d) V4(e) virtual void f1(); virtual void f2(); virtual void f3();
  virtual float Value();  // 0xec
};
struct Owner {
  V64(x) V64(y) V16(z) V4(w) virtual void q();
  virtual Target* GetTarget(int k);          // 0x254
  char pad_4[0x184 - 4];
  Mode* mode;           // +0x184
  char pad_188[0x1d8 - 0x188];
  Ctrl* ctrl;           // +0x1d8
  Val* Lookup(int k);   // 0x5c7b50
};
struct NodeTbl { bool GetFlag(int t); };      // 0x594550
struct World { char pad[0x3c0]; NodeTbl* nodes; };
extern World* g_world;                       // 0x1279d80
extern int g_lookupKey;                      // 0x1959578

__forceinline bool Blocked(Owner* o) {
  Val* p = o->Lookup(g_lookupKey);
  return p != 0 && p->Value() != 0.0f;
}

namespace sr {
struct State_Fire {
  char pad_0[0x20];
  unsigned handle;      // +0x20
  int pad_24;
  bool b28;             // +0x28
  char pad_29[3];
  float f2c;            // +0x2c
  char pad_30[0x10];
  unsigned short m40;   // +0x40
  char pad_42[0x12];
  int m54;              // +0x54
  bool CanActNow();     // 0x81df70
  float vf3B();
};

// FUNCTION: 0081e020
float State_Fire::vf3B() {
  Owner* o = Resolve(&g_HandleTable[handle & 0xffff], handle);
  Target* t = o->GetTarget(1);
  if (b28 && m54 == 1) {
    if (t == 0 || !Blocked(o)) return f2c;
    return 0.0f;
  } else {
    if (o->ctrl->f434 != 0 && !CanActNow()) goto fail;
    if (!t || !t->b148 || t->f468 >= 9) goto fail;
    if (m40 != 0 && m40 != t->id) goto fail;
    if (!g_world->nodes->GetFlag(o->ctrl->f178)) goto fail;
    if (!t->b492 || o->mode->count < 1) goto fail;
    if (!t->Flag442() || !t->Flag443() || !o->ctrl->b169) goto fail;
    Vec3* v = t->GetTmp().Pos();
    Range r1 = o->ctrl->range;
    if (!((double)v->z < (double)r1.hi)) goto fail;
    Range r2 = o->ctrl->range;
    if (!((double)v->z >= (double)r2.lo) && !t->b4d6) goto fail;
    if (t->b4d6 || !Blocked(o)) return f2c;
    return 0.0f;
  }
fail:
  return 0.0f;
}
}
