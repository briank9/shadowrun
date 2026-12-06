// STATUS: 14.3% original is mov al,[g]; not al; movzx eax,al; and eax,1 (byte-register path); no C form found yet
// Global_GetNotFlagBit0: cdecl no args; returns the inverted bit 0 of a global byte.
extern unsigned char DAT_01988ba0;

// FUNCTION: 00ba4d51
unsigned char Global_GetNotFlagBit0() {
  return ~DAT_01988ba0 & 1;
}
