// STATUS: MATCH
// DOES: [Audio] Returns the global byte at 0x195ae7c.
extern unsigned char g_DAT_0195ae7c;

// FUNCTION: 0098b270
unsigned char Global_GetFlagByte() {
  return g_DAT_0195ae7c;
}
