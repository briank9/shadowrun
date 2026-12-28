// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O1 /Gy
// DOES: [UI] Stores a number after checking that it lies in the allowed range.
// NAME: XuiEnumProp_SetChecked_00b74850
struct Setter {
  char pad_0[4];
  int index;
  int Setter_IndexValidated(int v);
};
// FUNCTION: 00b74850
int Setter::Setter_IndexValidated(int v) {
  if (v < 0 || v > 5) return 0x80070057; index = v; return 0;
}
