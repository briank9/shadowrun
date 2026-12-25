// STATUS: MATCH
// DOES: [Physics] Returns the 32-bit value of the chosen entry of an array of 4-byte entries, whose pointer is at offset 0x34 of the object; virtual function 41 of Havok::SkeletonGlue and 3 more classes.
// __thiscall getter: element idx of the array pointed to by this+0x3C.
// FUNCTION: 00613af0
struct ArrayObj {
  char pad_0[0x34];
  unsigned int* data;

  unsigned int GetElementAt3C(int idx);
};

// FUNCTION: 00613af0
unsigned int ArrayObj::GetElementAt3C(int idx) {
  return data[idx];
}
