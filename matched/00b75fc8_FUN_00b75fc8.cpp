// STATUS: MATCH (automatch: twin of 00ba4712)
// DOES: [UI] Stores the argument in the global 019872a4 and returns 0.
// NAME: Xui_Obj_StoreValues_00b75fc8
// FUN_00b75fc8: __stdcall one int arg; stores it in a global and returns 0.
extern int DAT_019872a4;

// FUNCTION: 00b75fc8
int __stdcall FUN_00b75fc8(int param_1) {
  DAT_019872a4 = param_1;
  return 0;
}
