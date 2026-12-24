// STATUS: MATCH
// DOES: [Animation] Probably: Works out how strongly physics and animation are mixed for the body of a character.
// NAME: sr::Biped::UpdateGlueBlend
#include <math.h>
struct Curve {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v0a();
  virtual float Eval(float t);
};
struct Ent {
  char pad_0[0x5d8];
  Curve* curve;
};
struct HandleEntry { Ent* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Ent* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Ent* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o;
  unsigned hh = h;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct Src {
  char pad_0[0xfc];
  float weight;
};

__forceinline float Clamp(float x, float lo, float hi) {
  if (x < lo) return lo;
  if (x > hi) return hi;
  return x;
}

struct Anim {
  char pad_0[0x1c];
  unsigned h;
  char pad_20[0xd24 - 0x20];
  float blend;   // +0xd24
  float curved;  // +0xd28
  char pad_d2c[0xdf0 - 0xd2c];
  float timer;   // +0xdf0
  Src* Handle_ResolveChecked();
  bool Table_IsEntryActive();
  void Update(float dt);
};

// FUNCTION: 007b4910
void Anim::Update(float dt) {
  Src* s = Handle_ResolveChecked();
  Ent* e = Resolve(&g_HandleTable[h & 0xffff], h);
  blend = 1.0f;
  if (s) {
    blend = s->weight;
    blend = Clamp(blend, 0.0f, 1.0f);
  }
  if (e->curve == 0)
    curved = 1.0f - (float)pow((double)blend, 0.75);
  else
    curved = e->curve->Eval(blend);
  curved = Clamp(curved, 0.0f, 1.0f);
  if (!Table_IsEntryActive())
    curved = 1.0f;
  Src* s2 = Handle_ResolveChecked();
  if (s2 && s2->weight > 0.3f)
    timer = 0.3f;
  else
    timer = (float)((double)timer - dt);
}
