// STATUS: MATCH (automatch: twin of 00b80e1d)
// DOES: [App] Returns the thread that watches over the main thread (0x127907c).
extern int DAT_0127907c;

// FUNCTION: 004c9f00
int FUN_004c9f00() {
  return DAT_0127907c;
}
