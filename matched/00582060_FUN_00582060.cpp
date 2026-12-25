// STATUS: MATCH (automatch: twin of 00b80e1d)
// DOES: [Core] Returns the gaia::PathManager object (0x1279c18).
extern int DAT_01279c18;

// FUNCTION: 00582060
int FUN_00582060() {
  return DAT_01279c18;
}
