// STATUS: MATCH (from twin 00bcfcf0)
// DOES: [Rendering] Calls Convert2D_ByteToFloat (00bcfbd0).
// NAME: Call_Convert2D_ByteToFloat
// FUNCTION: 00bcfcd0
extern void fn_bcfbd0(int a, int b, int c, int d, int e, int f, int g, void (*cb)());
extern void fn_bcfb60();
extern void fn_bcfb50();

void __cdecl FUN_00bcfcd0(int a, int b, int c, int d, int e, int f, int g, bool flag) {
  fn_bcfbd0(a, b, c, d, e, f, g, flag ? fn_bcfb60 : fn_bcfb50);
}
