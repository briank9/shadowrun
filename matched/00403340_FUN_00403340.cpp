// STATUS: MATCH (automatch: twin of 00b80e1d)
// DOES: [Core] Returns the menu manager (0x11b63d8).
extern int DAT_011b63d8;

// FUNCTION: 00403340
int FUN_00403340() {
  return DAT_011b63d8;
}
