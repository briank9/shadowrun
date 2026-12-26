// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Stores a one-byte switch.
// NAME: Obj_SetByteFlag_009ab8e0
struct Obj {
  char pad[0xe8];
  unsigned char pad_bits : 2;
  unsigned char flag : 1;
  void set(unsigned char v);
};
// FUNCTION: 009ab8e0
void Obj::set(unsigned char v) {
  flag = v;
}
