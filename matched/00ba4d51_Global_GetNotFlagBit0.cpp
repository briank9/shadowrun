// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Returns bit 0 of the byte in the global 01988ba0 with all bits turned over; used by Tex_LoadFromMemoryD3DX and 2 more functions.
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
