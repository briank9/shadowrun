// STATUS: MATCH
// DOES: [Physics] Returns the place of the upper border along an axis in an entry of the search structure.
// NAME: hkBpNode_getMax
struct Pick {
  char pad_0[4];
  char* Slot(int a);
};

// FUNCTION: 00b1ebd0
char* Pick::Slot(int a) {
  if (a == 0) return (char*)this + 0xa;
  if (a == 1) return (char*)this + 0x4;
  return (char*)this + 0x6;
}
