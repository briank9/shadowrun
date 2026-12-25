// STATUS: MATCH
// DOES: [Network] Stores the given values at offsets 8 and 4 of the object, copies the global 32-bit value at 0x10f55f8 to offset 0xc of the object and sets the byte at offset 0 of the object to 1.
// Obj_InitRefPair: this->flag = 1; this->f4 = b; this->f8 = a; this->fc = global g_010f55f8.
extern int g_010f55f8;

struct RefPair {
  char flag;
  char pad_1[3];
  int f4;
  int f8;
  int fc;
  void Obj_InitRefPair(int a, int b);
};

// FUNCTION: 0065f670
void RefPair::Obj_InitRefPair(int a, int b) {
  f8 = a;
  f4 = b;
  fc = g_010f55f8;
  flag = 1;
}
