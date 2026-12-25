// STATUS: MATCH (automatch: twin of 00b80e1d)
// DOES: [Core] Returns the global 32-bit value at 0x153ceb8.
extern int DAT_0153ceb8;

// FUNCTION: 0063df70
int FUN_0063df70() {
  return DAT_0153ceb8;
}
