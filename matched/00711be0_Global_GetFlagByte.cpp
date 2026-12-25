// STATUS: MATCH
// DOES: [Network] Returns the global byte at 0x109ac39.
extern unsigned char g_DAT_0109ac39;

// FUNCTION: 00711be0
unsigned char Global_GetFlagByte() {
  return g_DAT_0109ac39;
}
