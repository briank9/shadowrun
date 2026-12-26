// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Math] Turns a matrix of floats into one with fixed-point numbers.
// NAME: FixedMatrix_FromFloat
void __stdcall Math_ConvertFloatBitsToFixed(void* dst, int bits, const void* src, int n);
struct Rec {
  char pad_0[0x18];
  int f18;
};
// FUNCTION: 00bb6c85
void __stdcall Mat_CopyFromRecordFixed(Rec* d, Rec* s) {
  Math_ConvertFloatBitsToFixed(d, 0x10, s, 6);
  d->f18 = s->f18;
}
