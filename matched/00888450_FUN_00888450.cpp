// STATUS: 9.1% partial; see log
// FUNCTION: 00888450
float Fn_00888450(int x) {
  int r = (x >> 1) + 0x1fc00000;
  return *(float*)&r;
}
