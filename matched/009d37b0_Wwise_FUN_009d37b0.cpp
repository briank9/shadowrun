// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Stores the argument in bits 10 to 14 of the value at +0x04 of the object and leaves the other bits as they are.
// NAME: Wwise_SetBits_04_009d37b0
struct Obj {
  int f0;
  unsigned pad : 10;
  unsigned field : 5;
  void set(unsigned v);
};
// FUNCTION: 009d37b0
void Obj::set(unsigned v) {
  field = v;
}
