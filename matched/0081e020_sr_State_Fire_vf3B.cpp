// STATUS: 89.4% only callee-saved swap: original has this in edi and the handle zero/Bot* p in esi (ours this=esi, p=edi)
extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)
#define V4(a) virtual void a##0(); virtual void a##1(); virtual void a##2(); virtual void a##3();
#define V16(a) V4(a##0) V4(a##1) V4(a##2) V4(a##3)
struct Cand {
  V16(c0) V16(c1) V16(c2) V4(c30) V4(c31) virtual void c320(); virtual void c321(); virtual void c322();
  virtual float Value();   // 0xec
};
struct Range { float lo, hi; };
struct Ext {
  char pad_0[0x169];
  bool b169;               // 0x169
  char pad_16a[0x178 - 0x16a];
  int f178;                // 0x178
  char pad_17c[0x280 - 0x17c];
  Range range;             // 0x280
  char pad_288[0x434 - 0x288];
  int f434;                // 0x434
  Range GetRange() const { return range; }
};
struct Inv { char pad_0[0xc]; int count; };
struct Vec3 { float x, y, z; };
struct Xf { Vec3* Pos(); };   // 0x598ba0
struct Bot {
  char pad_0[0x148];
  bool b148;               // 0x148
  char pad_149[0x16c - 0x149];
  unsigned short team;     // 0x16c
  char pad_16e[0x468 - 0x16e];
  int i468;                // 0x468
  char pad_46c[0x492 - 0x46c];
  bool b492;               // 0x492
  char pad_493[0x4d6 - 0x493];
  bool b4d6;                     // 0x4d6
  bool T1();               // 0x5ce750
  bool T2();               // 0x5ce760
  Xf* GetXf(void* tmp);    // 0x5bd860
};
struct Obj {
  V16(o0) V16(o1) V16(o2) V16(o3) V16(o4) V16(o5) V16(o6) V16(o7) V16(o8)
  V4(o90) virtual void o940();
  virtual Bot* GetBot(int f);   // 0x254
  char pad_4[0x184 - 4];
  Inv* inv;                 // 0x184
  char pad_188[0x1d8 - 0x188];
  Ext* ext;                 // 0x1d8
  Cand* Lookup(int key);    // 0x5c7b50
};
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];
extern int g_key;
struct Checker { bool Check(int v); };   // 0x594550
struct World { char pad_0[0x3c0]; Checker* chk; };
extern World* g_world;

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

namespace gaia {
struct State_nullLower {
  char pad_0[0x20];
  unsigned handle;   // +0x20
  int pad_24;
  bool active;       // +0x28
  float score;       // +0x2c
  Obj* Owner() { return Resolve(&g_HandleTable[handle & 0xffff], handle); }
};
}
namespace sr {
struct State_Fire : gaia::State_nullLower {
  char pad_30[0x10];
  unsigned short team;   // +0x40
  char pad_42[0x54 - 0x42];
  int mode;              // +0x54
  bool CanFire();        // 0x81df70
  float vf3B();
};

// FUNCTION: 0081e020
float State_Fire::vf3B() {

  Obj* o = Owner();
  Bot* p = o->GetBot(1);
  if (active && mode == 1) {
    if (p) {
      Cand* c = o->Lookup(g_key);
      if (c && c->Value() != 0.0f) return 0.0f;
    }
    return score;
  }
  if (o->ext->f434 != 0 && !CanFire()) return 0.0f;
  if (!p || !p->b148 || p->i468 >= 9) return 0.0f;
  if (team != 0 && team != p->team) return 0.0f;
  if (!g_world->chk->Check(o->ext->f178)) return 0.0f;
  if (!p->b492) return 0.0f;
  if (o->inv->count < 1) return 0.0f;
  if (!p->T1()) return 0.0f;
  if (!p->T2()) return 0.0f;
  if (!o->ext->b169) return 0.0f;
  Vec3 tmp;
  Vec3* v = p->GetXf(&tmp)->Pos();
  Ext* e = o->ext;
  if (!(v->z < e->GetRange().hi)) return 0.0f;
  if (!(v->z >= e->GetRange().lo) && !p->b4d6) return 0.0f;
  _ReadWriteBarrier();
  if (p->b4d6) return score;
  Cand* c = o->Lookup(g_key);
  if (c && c->Value() != 0.0f) return 0.0f;
  return score;
}
}
