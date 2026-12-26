// FLAGS: /O1 /Gy
// STATUS: MATCH
// DOES: [UI] Stores the first argument at +0x20 of the object and stores the second argument at +0x24.
// NAME: Xui_Obj_StoreValues_00b7fdbf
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
