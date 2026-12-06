// STATUS: MATCH
// Global_GetFlagBit9: cdecl no args; returns bit 0 of a global byte moved to bit 9.
extern unsigned char DAT_01988ba0;

// FUNCTION: 00ba4d43
int Global_GetFlagBit9() {
  return (DAT_01988ba0 & 1) << 9;
}
