// STATUS: MATCH (automatch: twin of 00ba4712)
// FUN_00b98ca7: __stdcall one int arg; stores it in a global and returns 0.
extern int DAT_01988700;

// FUNCTION: 00b98ca7
int __stdcall FUN_00b98ca7(int param_1) {
  DAT_01988700 = param_1;
  return 0;
}
