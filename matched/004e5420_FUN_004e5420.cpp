// STATUS: MATCH (automatch: twin of 00b80e1d)
// DOES: [Core] Returns the current mission (0x1279348).
extern int DAT_01279348;

// FUNCTION: 004e5420
int FUN_004e5420() {
  return DAT_01279348;
}
