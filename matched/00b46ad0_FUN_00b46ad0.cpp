// STATUS: MATCH
// DOES: [Reflection] Works out the places of all members of a class unless that was done already.
// NAME: hkStructureLayout_computeMemberOffsetsInplace
struct ProbeTarget {
  char pad_0[8];
  int limit;
  int ProbeSlotIndex(int key);                      // 0xa4cd00 (thiscall, ret 4)
};

struct Owner;
void __cdecl Cache_Grow(int key, Owner* self, ProbeTarget* t);    // 0xb46890

struct Owner {
  void CheckSizeAndGrow(int key, ProbeTarget* t);
};

// FUNCTION: 00b46ad0
void Owner::CheckSizeAndGrow(int key, ProbeTarget* t) {
  int idx = t->ProbeSlotIndex(key);
  if (idx > t->limit) {
    Cache_Grow(key, this, t);
  }
}
