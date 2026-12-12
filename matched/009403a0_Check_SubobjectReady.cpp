// STATUS: MATCH
// FUNCTION: 009403a0
struct Obj428 {
  char pad_0[0x428];
  char ready;
};

struct Slot {
  int v;
  Obj428* HandleTable_Lookup();
};

struct SlotOwner {
  char pad_0[0x833];
  unsigned char idx;
  char pad_1[4];
  Slot slots[4];
  Slot* GetA(unsigned char i) { if (i < 4) return &slots[i]; return 0; }
  Slot* GetB(unsigned char i) { return i < 4 ? &slots[i] : 0; }
  bool Check_SubobjectReady();
};

bool SlotOwner::Check_SubobjectReady() {
  if (GetA(idx) != 0) {
    Obj428* o = GetB(idx)->HandleTable_Lookup();
    if (o != 0 && o->ready != 0) {
      return true;
    }
  }
  return false;
}
