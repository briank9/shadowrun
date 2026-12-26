// STATUS: MATCH (if/else both masked, then mask again)
// DOES: [Physics] Returns one of the two 7-bit numbers packed in an entry, by whether its count matches the given one.
// NAME: hkPackedIndex_Get_00acce50
struct Tb {
  char pad_0[0xa];
  unsigned short e[1];
  int Get(int i, int k);
};
// FUNCTION: 00acce50
int Tb::Get(int i, int k) {
  int v = e[i]; if (k == (v >> 14)) v = (v >> 7) & 0x7f; else v = v & 0x7f; return v & 0x7f;
}
