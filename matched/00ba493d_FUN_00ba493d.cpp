// STATUS: MATCH (automatch: twin of 00ba4712)
// DOES: [UI] Stores the argument in the global 01988ba8 and returns 0.
// NAME: Xui_Obj_StoreValues_00ba493d
// FUN_00ba493d: __stdcall one int arg; stores it in a global and returns 0.
extern int DAT_01988ba8;

// FUNCTION: 00ba493d
int __stdcall FUN_00ba493d(int param_1) {
  DAT_01988ba8 = param_1;
  return 0;
}
