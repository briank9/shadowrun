// STATUS: MATCH
// DOES: [AI] Stores the given values at offsets 0x21c and 0x228 of the object, sets the byte at offset 0x232 of the object to 1 and stores the given values at offsets 0x220, 0x224 and 0x22c of the object.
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