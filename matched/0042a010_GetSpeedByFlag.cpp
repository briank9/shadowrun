// STATUS: MATCH
// GetSpeedByFlag: x87 float return; the nonzero flag takes the fall-through (5.0f), zero gives 10.0f.
// FUNCTION: 0042a010
float __cdecl GetSpeedByFlag(char flag) {
  if (flag != 0) {
    return 5.0f;
  }
  return 10.0f;
}
