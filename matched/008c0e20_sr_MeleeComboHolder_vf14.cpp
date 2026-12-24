// STATUS: MATCH
// DOES: [Animation] Puts a chain of close combat strikes back to its beginning.
// NAME: sr::MeleeComboHolder::Reset
// sr::MeleeComboHolder::vf14: resets the indices, clears the owner's combo flag chosen by the mode
// (+0x38: 1/3 -> +0x616, 2 -> +0x614), then zeroes each child's weight and calls its anim's vf50.
struct Owner { char pad_0[0x614]; bool b614; char pad_615; bool b616; };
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

struct Anim {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
  virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
  virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
  virtual void v14();
};
struct Child { char pad_0[0x14]; Anim* anim; float weight; };

namespace sr {
struct MeleeComboHolder {
  char pad_0[8];
  Child* children[5];   // 0x08
  int count;            // 0x1c
  char pad_20[8];
  int f28, f2c;
  int pad_30;
  unsigned hRef;        // 0x34
  int mode;             // 0x38
  void vf14();
};

// FUNCTION: 008c0e20
void MeleeComboHolder::vf14() {
  f28 = -1;
  f2c = -1;
  Owner* o = Resolve(&g_HandleTable[hRef & 0xffff], hRef);
  switch (mode) {
  case 1:
  case 3:
    o->b616 = false;
    break;
  case 2:
    o->b614 = false;
    break;
  }
  for (int i = 0; i < count; i++) {
    Child* c = children[i];
    c->weight = 0.0f;
    c->anim->v14();
  }
}
}
