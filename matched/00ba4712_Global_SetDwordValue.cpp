// STATUS: MATCH
// DOES: [UI] Stores the argument in the global 01988bac and returns 0; used by CXUISceneManager::RegisterClasses.
// Global_SetDwordValue: __stdcall one int arg; stores it in a global and returns 0.
extern int DAT_01988bac;

// FUNCTION: 00ba4712
int __stdcall Global_SetDwordValue(int param_1) {
  DAT_01988bac = param_1;
  return 0;
}
