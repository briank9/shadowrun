// STATUS: MATCH (tailcall selector flag ? fn_bcfb90 : fn_bcfb70)
// FUNCTION: 0x00bcfcf0
extern void fn_bcfc50(int a, int b, int c, int d, int e, int f, int g, void (*cb)());
extern void fn_bcfb90();
extern void fn_bcfb70();

void __cdecl FUN_00bcfcf0(int a, int b, int c, int d, int e, int f, int g, bool flag) {
  fn_bcfc50(a, b, c, d, e, f, g, flag ? fn_bcfb90 : fn_bcfb70);
}
