// STATUS: MATCH
struct Obj {
  char pad_0[0x21c];
  int a; int b; int c; float d; float e;
  char pad_230[2];
  char en;
  void Set(int p1, int p2, int p3, float p4, float p5);
};
// FUNCTION: 00952c10
void Obj::Set(int p1, int p2, int p3, float p4, float p5) {
  a = p1; d = p4; en = 1; b = p2; c = p3; e = p5;
}