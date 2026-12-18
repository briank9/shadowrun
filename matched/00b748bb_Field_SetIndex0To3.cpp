// COMPILER: 1310
// FLAGS: /O1 /Gy
struct Setter {
  char pad_0[4];
  int index;
  int Field_SetIndex0To3(int v);
};
// FUNCTION: 00b748bb
int Setter::Field_SetIndex0To3(int v) {
  if (v < 0 || v > 3) return 0x80070057;
  index = v;
  return 0;
}
