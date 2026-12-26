// STATUS: MATCH
// DOES: [Physics] Sets the value at the address the argument plus the value at +0x00 of the object to -1.
// NAME: Havok_Obj_SetValues_00adea00
// Havok_MarkAtOffset: p[this->off] = 0xff.
struct HkMark {
  int off;
  void Mark(char* p);
};

// FUNCTION: 00adea00
void HkMark::Mark(char* p) {
  p[off] = (char)-1;
}
