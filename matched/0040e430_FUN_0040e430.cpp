// STATUS: MATCH (automatch: twin of 00b80e1d)
// DOES: [Menus] Returns the LIVE object (0x153cb1c).
extern int DAT_0153cb1c;

// FUNCTION: 0040e430
int FUN_0040e430() {
  return DAT_0153cb1c;
}
