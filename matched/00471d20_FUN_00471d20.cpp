// STATUS: MATCH (automatch: twin of 00b80e1d)
// DOES: [Debug] Returns the event log (0x1268e54).
extern int DAT_01268e54;

// FUNCTION: 00471d20
int FUN_00471d20() {
  return DAT_01268e54;
}
