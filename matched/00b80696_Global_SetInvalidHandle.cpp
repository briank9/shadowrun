// STATUS: MATCH
// Sets the global handle to -1 (original is a single or-with--1 to memory, not a mov).
// FLAGS: /O1 /Gy
// DOES: [UI] Sets the value in the global 01165e94 to -1; used by Xui_ShutdownAndUnregisterAll.
// FUNCTION: 00b80696
extern int g_invalidHandle_1165e94;

void Global_SetInvalidHandle() {
  g_invalidHandle_1165e94 = g_invalidHandle_1165e94 | -1;
}
