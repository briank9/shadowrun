// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Stores the argument in bits 17 to 18 of the value at +0x04 of the object and leaves the other bits as they are.
// NAME: Wwise_SetBits_04_009d37d0
struct Obj {
  int f0;
  unsigned pad : 17;
  unsigned field : 2;
  void set(unsigned v);
};
// FUNCTION: 009d37d0
void Obj::set(unsigned v) {
  field = v;
}
