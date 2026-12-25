// STATUS: MATCH (automatch: twin of 00633290)
// DOES: [Shared] Returns whether a global 32-bit value is not zero.
extern int g_InitFlag;

// FUNCTION: 00576360
bool FUN_00576360() {
  return g_InitFlag != 0;
}
