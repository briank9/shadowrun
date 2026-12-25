// STATUS: MATCH
// DOES: [Menus] Returns 5 when the argument is set and 10 when not; the lobby works with this number.
// GetSpeedByFlag: x87 float return; the nonzero flag takes the fall-through (5.0f), zero gives 10.0f.
// FUNCTION: 0042a010
extern const float g_float_00f0df2c;   // 10.0f (41200000)
float __cdecl GetSpeedByFlag(char flag) {
  if (flag != 0) {
    return g_float_00f0df2c;
  }
  return 5.0f;
}
