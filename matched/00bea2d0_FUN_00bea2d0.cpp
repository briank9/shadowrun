// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Marks a solver row as kind 0x0C and sets its three values.
// NAME: hkSolverSchema_SetType0C
struct Sx {
  union { float f0; unsigned char tag; };             // +0x00
  char pad_4[0x1c];
  float m20;                                           // +0x20
  float m24;                                           // +0x24
  float m28;                                           // +0x28
  void Set(int unused, float a, float b, float c);
};

// FUNCTION: 00bea2d0
void Sx::Set(int unused, float a, float b, float c) {
  m20 = a;
  m24 = b;
  m28 = c;
  f0 = f0 + 1.1920928955078125e-07;
  tag = 0xc;
}
