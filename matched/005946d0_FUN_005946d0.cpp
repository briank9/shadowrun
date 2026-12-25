// STATUS: MATCH
// DOES: [Containers] Subtracts 1 from the 32-bit value at offset 0xcc of the chosen entry of an array of 208-byte entries, whose pointer is at offset 0x24 of the object.
struct P5946d0 {
  char pad0[0x24];
  char* tbl;
  void Dec(int i);
};
// FUNCTION: 005946d0
void P5946d0::Dec(int i) {
  int* p = (int*)(tbl + i * 0xd0);
  p[0x33] -= 1;
}
