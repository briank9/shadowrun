// STATUS: MATCH (automatch: twin of 00b80e1d)
// DOES: [Menus] Returns the sound manager (0x1279030).
extern int DAT_01279030;

// FUNCTION: 0040e480
int FUN_0040e480() {
  return DAT_01279030;
}
