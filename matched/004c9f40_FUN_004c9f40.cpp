// STATUS: MATCH (automatch: twin of 00633290)
// DOES: [Shared] Returns whether a global 32-bit value is not zero.
extern int g_InitFlag;

// FUNCTION: 004c9f40
bool FUN_004c9f40() {
  return g_InitFlag != 0;
}
