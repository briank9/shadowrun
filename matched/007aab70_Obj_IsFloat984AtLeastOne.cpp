// STATUS: MATCH
// DOES: [Player] Returns whether the float at offset 0x984 is at least 1.
struct Obj {
  char pad_0[0x984];
  float f984;
  int IsFloat984AtLeastOne();
};

// FUNCTION: 007aab70
int Obj::IsFloat984AtLeastOne() {
  if (f984 >= 1.0f) return 1;
  return 0;
}
