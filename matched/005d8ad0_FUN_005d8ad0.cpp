// STATUS: MATCH
// DOES: [Core] Returns whether all 16 bytes of the object are equal.
struct R5d8ad0 {
  bool Same16();
};
// FUNCTION: 005d8ad0
bool R5d8ad0::Same16() {
  char c = *(char*)this;
  for (int i = 0; i < 16; i++)
    if (((char*)this)[i] != c) return false;
  return true;
}
