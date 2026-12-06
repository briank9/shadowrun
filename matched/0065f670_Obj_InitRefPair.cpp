// STATUS: MATCH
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
