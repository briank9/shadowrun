// STATUS: MATCH
// DOES: [Shared] Stores the given values at offsets 4 and 0 of the object.
struct S {
  int f_0;
  int f_4;
  void FUN_005516c0(int a, int b);
};

// FUNCTION: 005516c0
void S::FUN_005516c0(int a, int b) {
  f_4 = a;
  f_0 = b;
}
