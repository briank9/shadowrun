// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Image] Calls png_sig_cmp (00baef69) with the first argument, 0 and the second argument and returns whether its result is zero.
// NAME: Call_png_sig_cmp
int __stdcall Cal9(int a, int b, int c);

// FUNCTION: 00baefb2
int __stdcall Neg9(int a, int b) {
  return Cal9(a, 0, b) == 0;
}
