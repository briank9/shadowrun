// STATUS: MATCH (automatch: twin of 00b88d8e)
// DOES: [Shared] Returns the address of a global variable.
extern char g_0110c808[];   // 0x0110c808
// FUNCTION: 0098b1a0
void* FUN_0098b1a0() {
  return g_0110c808;
}
