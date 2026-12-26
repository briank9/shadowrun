// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Adds the first argument to the value at +0xe0 of the object, adds the second argument to the value at +0xe4 and counts up the value at +0xe8.
// NAME: Xui_Value_Advance_00ba2a56
struct Acc56 {
  char pad[0xe0];
  int a0;
  int a4;
  int cnt;
  void Add(int x, int y);
};
// FUNCTION: 00ba2a56
void Acc56::Add(int x, int y) {
  a0 += x;
  a4 += y;
  cnt++;
}
