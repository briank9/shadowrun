// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Marks a solver row as kind 9 and returns the place behind it.
// NAME: hkSolverSchema_EndType9
// thiscall with one unused stack arg (ret 4): float at +0 += 2^-23 (x87 double constant), low byte of it = 9; returns this+0x30.
struct Hv {
  float f_0;
  char pad_4[0x2c];
  void* Mark(int unused);
};

// FUNCTION: 00befd50
void* Hv::Mark(int unused) {
  f_0 = f_0 + 1.1920928955078125e-07;
  *(unsigned char*)this = 9;
  return (char*)this + 0x30;
}
