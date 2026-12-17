// STATUS: 22.2% original loads arg a into edx (dead) before returning arg b (eax); no source shape found yet
// cdecl: returns its second argument. Tried: volatile copy, ternary, xor/mul/add forms, /O1 /Od /O2 /Oy- flags.
// FUNCTION: 0045fe70
int Second(int a, int b) {
  return b;
}
