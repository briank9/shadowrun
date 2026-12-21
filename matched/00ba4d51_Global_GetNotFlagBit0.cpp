// STATUS: MATCH
// FLAGS: /O1 /Gy
// Global_GetNotFlagBit0: cdecl no args; returns 1 when bit 0 of a global flag byte is clear.
// The global is a bitfield byte; the explicit if/return form gives mov al; not al; movzx; and 1.
struct BF {
  unsigned char b0 : 1;
  unsigned char r : 5;
};
extern BF DAT_01988ba0;

// FUNCTION: 00ba4d51
int Global_GetNotFlagBit0() {
  if (DAT_01988ba0.b0) return 0;
  return 1;
}
