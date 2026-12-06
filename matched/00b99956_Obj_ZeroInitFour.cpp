// STATUS: 6.2% stores match the shape but the compiler keeps this in eax and zero in ecx (original); tried several local/struct forms, none matched
// FUNCTION: 00b99956
struct Obj {
  int f0;
  int f4;
  int f8;
  int fc;
  void ZeroInitFour();
};

// FUNCTION: 00b99956
void Obj::ZeroInitFour() {
  int* p = (int*)this;
  p[1] = 0;
  p[0] = 0;
  p[2] = 0;
  p[3] = 0;
}
