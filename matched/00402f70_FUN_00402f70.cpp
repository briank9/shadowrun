// STATUS: MATCH (automatch: twin of 00b80e1d)
// DOES: [Core] Returns the manager of displayed texts (0x1277c2c).
extern int DAT_01277c2c;

// FUNCTION: 00402f70
int FUN_00402f70() {
  return DAT_01277c2c;
}
