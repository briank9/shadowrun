// STATUS: MATCH (automatch: twin of 00b80e1d)
// DOES: [Core] Returns the application object (0x1277b7c).
extern int DAT_01277b7c;

// FUNCTION: 00403200
int FUN_00403200() {
  return DAT_01277b7c;
}
