// STATUS: MATCH (automatch: twin of 00b88d8e)
// DOES: [Shared] Returns the address of a global variable.
extern char g_0110c810[];   // 0x0110c810
// FUNCTION: 009c7cb0
void* Wwise_FUN_009c7cb0() {
  return g_0110c810;
}
