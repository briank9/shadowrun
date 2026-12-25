// STATUS: MATCH (automatch: twin of 00b88d8e)
// DOES: [Shared] Returns the address of a global variable.
extern char g_01101d1c[];   // 0x01101d1c
// FUNCTION: 0042e670
void* FUN_0042e670() {
  return g_01101d1c;
}
