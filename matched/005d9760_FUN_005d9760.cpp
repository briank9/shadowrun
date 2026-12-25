// STATUS: MATCH (100.0%, 19/19 bytes)
// DOES: [Core] Sets or clears the bit 4 of the first value of the object.
// FUNCTION: 0x005d9760
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
struct S5d9 {
  unsigned int b0 : 1;
  unsigned int b1 : 1;
  unsigned int b2 : 1;
  void Set(bool v);
};
void S5d9::Set(bool v) {
  b2 = v;
}
