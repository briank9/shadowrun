// STATUS: MATCH
// DOES: [UI] Sets the bits 1 in the value in the global 01988b94.
// NAME: Xui_Obj_SetValues_00ba4b6e
// FUNCTION: 00ba4b6e
extern unsigned int g_flags_01988b94;
void FUN_00ba4b6e() { g_flags_01988b94 |= 1; }
