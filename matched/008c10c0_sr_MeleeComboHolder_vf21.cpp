// STATUS: MATCH
// DOES: [Animation] Per-frame update of a chain of close combat strikes: changes the weights of the parts while one blends into the next.
// NAME: sr::MeleeComboHolder::Update
#include <math.h>
#pragma intrinsic(fabs)
struct Owner { char pad_0[0x615]; bool b615; char pad_616; bool b617; int i618; int i61c; };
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

struct Hnd { unsigned h; __forceinline Owner* Get() const { return Resolve(&g_HandleTable[h & 0xffff], h); } };

struct Anim {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
  virtual void v0c(); virtual void Update(float dt, int f);   // 0x34
};
struct Child { char pad_0[0x14]; Anim* anim; float weight; };
extern const float g_weightEps;

namespace sr {
struct MeleeComboHolder {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
  virtual void v0c(); virtual void v0d(); virtual float v0e();   // 0x38
  int pad_4;
  Child* children[5];   // 0x08
  int count;            // 0x1c
  char pad_20[6];
  bool b26;             // 0x26
  char pad_27;
  int f28, f2c;
  int pad_30;
  Hnd hRef;             // 0x34
  int mode;             // 0x38
  void Start(Owner* o);           // 0x8c0ad0
  void UpdateFlags(float dt);     // 0x8c0b20
  bool vf21(float dt, int unused, bool skip);
};

// FUNCTION: 008c10c0
bool MeleeComboHolder::vf21(float dt, int unused, bool skip) {
  b26 = true;
  Owner* o = hRef.Get();
  if (!skip) {
    if (f28 == -1) {
      switch (mode) {
      case 1:
      case 3:
        o->b617 = true;
        break;
      case 2:
        o->b615 = true;
        break;
      }
      f28 = 0;
      children[f28]->weight = 1.0f;
      Start(o);
    } else {
      v0e();
      UpdateFlags(dt);
    }
    for (int i = 0; i < count; i++) {
      Child* c = children[i];
      Anim* a = c->anim;
      if (!(fabsf(c->weight) <= g_weightEps) || i == f28)
        a->Update(dt, 0);
    }
  }
  int idx = f28;
  if (idx != -1) {
    switch (mode) {
    case 1:
    case 3:
      o->i61c = idx;
      return false;
    case 2:
      o->i618 = idx;
      return false;
    }
  } else {
    switch (mode) {
    case 1:
    case 3:
      o->i61c = 0;
      break;
    case 2:
      o->i618 = 0;
      break;
    }
  }
  return false;
}
}
