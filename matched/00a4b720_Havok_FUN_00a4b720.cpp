// STATUS: MATCH
struct A4b720 { char pad_0[8]; int r8; void F(int a, int b); };
extern int (__cdecl *g_fp_a4b720)(int, int);

// FUNCTION: 00a4b720
void A4b720::F(int a, int b) {
  r8 = g_fp_a4b720(a, b);
}
