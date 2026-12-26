// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Marks solver rows as kind 0x13 and sets two values and a number. Probably: friction of a contact in two directions.
// NAME: hkSolverSchema_SetType13
struct Sy {
  union { float f0; unsigned char tag; };             // +0x00
  char pad_4[0x5c];
  float m60;                                           // +0x60
  float m64;                                           // +0x64
  int m68;                                             // +0x68
  void Set(int unused, float a, float b, int c);
};

// FUNCTION: 00bf1f80
void Sy::Set(int unused, float a, float b, int c) {
  m60 = b;
  m68 = c;
  m64 = a;
  f0 = f0 + 1.1920928955078125e-07;
  tag = 0x13;
}
