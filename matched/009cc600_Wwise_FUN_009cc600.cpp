// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Stores the argument in bits 15 to 16 of the value at +0x04 of the object and leaves the other bits as they are.
// NAME: Wwise_SetBits_04_009cc600
struct Obj {
  int f0;
  unsigned pad : 15;
  unsigned field : 2;
  void set(unsigned v);
};
// FUNCTION: 009cc600
void Obj::set(unsigned v) {
  field = v;
}
