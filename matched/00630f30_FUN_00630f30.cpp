// STATUS: MATCH (automatch: twin of 00711be0)
// DOES: [Network] Returns the global byte at 0x1279ff9.
extern unsigned char g_DAT_01279ff9;

// FUNCTION: 00630f30
unsigned char FUN_00630f30() {
  return g_DAT_01279ff9;
}
