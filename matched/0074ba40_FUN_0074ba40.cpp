// STATUS: MATCH (automatch: twin of 00b88d8e)
// DOES: [Shared] Returns the address of a global variable.
extern char g_01101d18[];   // 0x01101d18
// FUNCTION: 0074ba40
void* FUN_0074ba40() {
  return g_01101d18;
}
