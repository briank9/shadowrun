// STATUS: MATCH
// DOES: [Physics] Takes an action out of an island and marks the island for a check and for a clean-up of its list.
// NAME: hkSimulationIsland_removeAction
struct Obj { char pad[0xc]; int f0c; };
struct Holder {
  char pad0[0x27];
  unsigned char flags;
  char pad1[0x3c-0x28];
  Obj** slots;
  int count;
  void ClearSlotByPtr(Obj* o);
};
// FUNCTION: 00ad1090
void Holder::ClearSlotByPtr(Obj* o) {
  int i = 0;
  if (count > 0) {
    Obj** p = slots;
    do {
      if (*p == o) goto found;
      i++;
      p++;
    } while (i < count);
  }
  i = -1;
found:
  slots[i] = 0;
  o->f0c = 0;
  flags = (flags & 0xdd) | 0x11;
}
