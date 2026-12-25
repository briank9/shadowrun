// STATUS: MATCH
// DOES: [Animation] Returns whether the present or the next animation state is one of 10, 11, 24 and 25.
struct Obj {
  int A();   // 0x4af700
  int B();   // 0x4af810
  bool Check();
};
// FUNCTION: 008c1400
bool Obj::Check() {
  int a = A();
  int b = B();
  if (a == 0x18 || a == 0x19 || a == 10 || a == 11 ||
      b == 0x18 || b == 0x19 || b == 10 || b == 11) return true;
  return false;
}