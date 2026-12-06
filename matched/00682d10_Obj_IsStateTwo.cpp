// STATUS: MATCH
// FUNCTION: 00682d10
struct Obj {
  char pad_0[0x10];
  int state;
  bool IsStateTwo();
};

bool Obj::IsStateTwo() {
  return state == 2;
}
