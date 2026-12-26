// STATUS: MATCH
// DOES: [Audio] Returns the byte in the global 0195b448; used by SoundEngine_Init and 6 more functions.
extern unsigned char g_DAT_0195b448;

// FUNCTION: 009d8d00
unsigned char Global_GetFlagByte() {
  return g_DAT_0195b448;
}
