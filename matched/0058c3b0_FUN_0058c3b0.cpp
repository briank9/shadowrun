// STATUS: MATCH (automatch: twin of 00b80e1d)
// DOES: [Core] Returns the current mission (0x1279348).
extern int DAT_01279348;

// FUNCTION: 0058c3b0
int FUN_0058c3b0() {
  return DAT_01279348;
}
