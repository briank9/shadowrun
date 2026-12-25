// STATUS: MATCH
// DOES: [Lights] Makes a light number of the second kind: the lowest 16 bits of a number with the bit 0x40000000 set.
// FUNCTION: 007a6000
int __stdcall Handle_Encode40(int h) {
  return (h & 0xffff) | 0x40000000;
}
