// STATUS: MATCH
// Stub_ReturnZero_BB2F92: one stack argument (ret 0x4, unused), returns 0 (xor eax, eax).
// FLAGS: /O1 /Gy
// DOES: [Shared] Always returns 0; used by Render_DrawRectIntoSlot and 1 more function.
// NAME: ReturnZero_00bb2f92
// FUNCTION: 00bb2f92
int __stdcall Stub_ReturnZero_BB2F92(int unused) {
  return 0;
}
