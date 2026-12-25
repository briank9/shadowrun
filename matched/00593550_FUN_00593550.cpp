// STATUS: MATCH (automatch: twin of 00b80e1d)
// DOES: [Core] Returns the global 32-bit value at 0x1279dc0.
extern int DAT_01279dc0;

// FUNCTION: 00593550
int FUN_00593550() {
  return DAT_01279dc0;
}
