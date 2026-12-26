// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [Image] Calls png_read_data (00baeece) with the same arguments and calls png_calculate_crc (00baf03f) with the same arguments; used by png_read_info and 9 more functions.
void __stdcall Except_InvokeHandlerOrLongjmp(int a, int b, int c);
void Obj_UpdateCrc32IfEnabled();

// FUNCTION: 00bb0900
void Wrap_InvokeHandlerAndFlush(int a, int b, int c) {
  Except_InvokeHandlerOrLongjmp(a, b, c);
  Obj_UpdateCrc32IfEnabled();
}
