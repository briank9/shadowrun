// STATUS: MATCH (automatch: twin of 00b80e1d)
// DOES: [Core] Returns the AI world (0x1279d80).
extern int DAT_01279d80;

// FUNCTION: 00585c10
int FUN_00585c10() {
  return DAT_01279d80;
}
