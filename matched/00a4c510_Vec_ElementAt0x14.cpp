// STATUS: MATCH
// DOES: [Containers] Returns the address of the list entry chosen by the argument (20 bytes each, list at +0x18 of the object); used by Havok_Fixup and 5 more functions.
// FUNCTION: 00a4c510
struct Vec {
  char pad_0[0x18];
  char* data;
  int ElementAt0x14(int i);
};

int Vec::ElementAt0x14(int i) {
  return (int)(data + i * 0x14);
}
