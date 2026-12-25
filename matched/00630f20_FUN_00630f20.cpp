// STATUS: MATCH (automatch: twin of 00711be0)
// DOES: [Network] Returns the global byte at 0x1279ff8.
extern unsigned char g_DAT_01279ff8;

// FUNCTION: 00630f20
unsigned char FUN_00630f20() {
  return g_DAT_01279ff8;
}
