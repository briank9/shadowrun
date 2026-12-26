// STATUS: MATCH
// Clears a global flag to 0 (original: and dword ptr [x], 0, which is the /O1 form).
// FLAGS: /O1 /Gy
// DOES: [UI] Clears the value in the global 01988668; used by Module_InitWithCallbacks.
// NAME: Xui_Obj_Clear_00b8542c
// FUNCTION: 00b8542c
extern int g_flag_1988668;

void FUN_00b8542c() {
  g_flag_1988668 = 0;
}
