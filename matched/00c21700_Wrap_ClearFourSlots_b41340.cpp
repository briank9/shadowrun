// STATUS: MATCH
// DOES: [Math] Copies a matrix with 6 x 6 values with rows and columns exchanged; the same as c216c0 as a plain function.
// NAME: hkMatrix6_SetTransposeOf
struct Slot {
  void Clear(char* a);
};

// FUNCTION: 00c21700
void Wrap_ClearFourSlots_b41340(char* p1, char* p2) {
  ((Slot*)p1)->Clear(p2);
  ((Slot*)(p1 + 0x30))->Clear(p2 + 0x60);
  ((Slot*)(p1 + 0x60))->Clear(p2 + 0x30);
  ((Slot*)(p1 + 0x90))->Clear(p2 + 0x90);
}
