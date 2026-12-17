// FLAGS: /O1 /Gy
// STATUS: MATCH
struct Obj_00b7fdbf {
  char pad_0[0x20];
  int a;
  int b;
  void SetPair(int x, int y);
};
// FUNCTION: 00b7fdbf
void Obj_00b7fdbf::SetPair(int x, int y) {
  a = x;
  b = y;
}
