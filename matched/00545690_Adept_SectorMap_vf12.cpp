// STATUS: MATCH
// DOES: [Loading] Runs when a requested file of an object is there and goes on to the next step of loading.
// NAME: Elemental::Element::OnRequestDone
// Adept::SectorMap::vf12: state switch on flags & 0x300 (0: drop the ref from the set, vf50, then vf54 or move to
// state 0x200; 0x100/0x200: queue the ref's object; 0x300: clear the ref).
struct Item;
struct RefObj { int pad_0; Item* item; };            // item at +4
struct Ref {
  RefObj* p;
  void Reset(int v);                                  // 0x489150
};
struct ItemSet {
  void Remove(Ref* r);                                // 0x486ee0
  void PushBack(Item* const& v);                      // 0x476050
};
struct Pending {
  bool Process();                                     // 0x4b51e0
};

namespace Adept {
struct SectorMap {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04();
  virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09();
  virtual void v0a(); virtual void v0b(); virtual void v0c(); virtual void v0d(); virtual void v0e();
  virtual void v0f(); virtual void v10(); virtual void v11(); virtual void v12(Ref* r); virtual void v13();
  virtual void vf50();                                // +0x50
  virtual void vf54();                                // +0x54
  char pad_4[0x10];
  Pending pending;                                    // +0x14
  char pad_15[0x13];
  ItemSet items;                                      // +0x28
  char pad_29[0x5b];
  int flags;                                          // +0x84
  void Add(Item* v) { items.PushBack(v); }
  void vf12(Ref* r);
};
}

// FUNCTION: 00545690
void Adept::SectorMap::vf12(Ref* r) {
  switch (flags & 0x300) {
  case 0:
    if (r->p) items.Remove(r);
    vf50();
    if (pending.Process()) vf54();
    else flags = (flags & ~0x100) | 0x200;
    break;
  case 0x100:
  case 0x200:
    if (r->p) Add(r->p->item);
    break;
  case 0x300:
    if (r->p) r->Reset(0);
    break;
  }
}
