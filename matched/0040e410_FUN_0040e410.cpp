// STATUS: MATCH (automatch: twin of 00b80e1d)
// DOES: [Menus] Returns the HUD manager (0x194352c).
extern int DAT_0194352c;

// FUNCTION: 0040e410
int FUN_0040e410() {
  return DAT_0194352c;
}
