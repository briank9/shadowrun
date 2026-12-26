// STATUS: MATCH
// DOES: [Core] Calls the system or library function fopen with the same arguments and stores the result of fopen at +0x08 of the object.
// NAME: Havok_w_fopen
struct A4b720 { char pad_0[8]; int r8; void F(int a, int b); };
extern int (__cdecl *g_fp_a4b720)(int, int);

// FUNCTION: 00a4b720
void A4b720::F(int a, int b) {
  r8 = g_fp_a4b720(a, b);
}
