// FUNCTION: 0x005ad680
// STATUS: PARTIAL (54.3%)
struct S16 {
  double a;
  int b;
  int c;
};
void __stdcall Copy16IfNotNull(S16* dst, const S16* src) {
  if (dst) {
    *dst = *src;
  }
}
