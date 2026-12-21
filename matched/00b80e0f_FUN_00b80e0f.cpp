// STATUS: MATCH (automatch: twin of 00ba4712)
// FUN_00b80e0f: __stdcall one int arg; stores it in a global and returns 0.
extern int DAT_01988578;

// FUNCTION: 00b80e0f
int __stdcall FUN_00b80e0f(int param_1) {
  DAT_01988578 = param_1;
  return 0;
}
