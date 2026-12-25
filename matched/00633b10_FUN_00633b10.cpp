// STATUS: MATCH (automatch: twin of 00b88d8e)
// DOES: [Shared] Returns the address of a global variable.
extern char g_010fc8e0[];   // 0x010fc8e0
// FUNCTION: 00633b10
void* FUN_00633b10() {
  return g_010fc8e0;
}
