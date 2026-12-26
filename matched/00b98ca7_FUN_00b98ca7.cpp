// STATUS: MATCH (automatch: twin of 00ba4712)
// DOES: [UI] Stores the argument in the global 01988700 and returns 0.
// NAME: Xui_Obj_StoreValues_00b98ca7
// FUN_00b98ca7: __stdcall one int arg; stores it in a global and returns 0.
extern int DAT_01988700;

// FUNCTION: 00b98ca7
int __stdcall FUN_00b98ca7(int param_1) {
  DAT_01988700 = param_1;
  return 0;
}
