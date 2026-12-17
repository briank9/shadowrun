// STATUS: MATCH
// FLAGS: /O1 /Gy
int __stdcall Cal9(int a, int b, int c);

// FUNCTION: 00baefb2
int __stdcall Neg9(int a, int b) {
  return Cal9(a, 0, b) == 0;
}
