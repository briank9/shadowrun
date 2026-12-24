// STATUS: MATCH
// DOES: [Animation] Puts a reload that is played in steps back to its beginning.
// NAME: sr::ReloadComboHolder::Reset
// sr::ReloadComboHolder::vf14: reset: +0x20/+0x24 = -1, +0x29 = 0; resolve the owner handle (+0x2c) and clear its
// flag (+0x830 or +0x831 by +0x28); then zero each entry's float +0x18 and call its +0x14 object's vslot 0x50.
struct Owner { char pad[0x830]; bool f_830; bool f_831; };

struct HandleEntry { Owner* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Owner* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Owner* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o; unsigned hh = h; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct Anim {
  virtual void a00(); virtual void a01(); virtual void a02(); virtual void a03();
  virtual void a04(); virtual void a05(); virtual void a06(); virtual void a07();
  virtual void a08(); virtual void a09(); virtual void a0a(); virtual void a0b();
  virtual void a0c(); virtual void a0d(); virtual void a0e(); virtual void a0f();
  virtual void a10(); virtual void a11(); virtual void a12(); virtual void a13();
  virtual void Reset();   // +0x50
};
struct Item { char pad[0x14]; Anim* anim; float t; };

namespace sr {
struct ReloadComboHolder {
  char pad_0[8];
  Item* items[3];   // +0x8
  int count;        // +0x14
  char pad_18[8];
  int f_20;         // +0x20
  int f_24;         // +0x24
  bool f_28;        // +0x28
  bool f_29;        // +0x29
  char pad_2a[2];
  struct Hnd { unsigned h; __forceinline Owner* Get() const { return Resolve(&g_HandleTable[h & 0xffff], h); } } h; // +0x2c
  void vf14();
};
}

// FUNCTION: 008bfdc0
void sr::ReloadComboHolder::vf14() {
  f_20 = -1;
  f_24 = -1;
  f_29 = false;
  Owner* o = h.Get();
  if (f_28) o->f_830 = false;
  else o->f_831 = false;
  for (int i = 0; i < count; i++) {
    Item* it = items[i];
    it->t = 0.0f;
    it->anim->Reset();
  }
}
