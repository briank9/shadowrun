// STATUS: MATCH (automatch: twin of 00b80e1d)
// DOES: [Files] Returns the global 32-bit value at 0x1276698.
extern int DAT_01276698;

// FUNCTION: 0048b220
int FUN_0048b220() {
  return DAT_01276698;
}
