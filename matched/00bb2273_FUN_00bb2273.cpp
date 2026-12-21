// STATUS: MATCH (automatch: twin of 00ba4712)
// FUN_00bb2273: __stdcall one int arg; stores it in a global and returns 0.
extern int DAT_01988f48;

// FUNCTION: 00bb2273
int __stdcall FUN_00bb2273(int param_1) {
  DAT_01988f48 = param_1;
  return 0;
}
