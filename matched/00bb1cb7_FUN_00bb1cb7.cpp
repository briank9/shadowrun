// STATUS: MATCH
// DOES: [Math] Multiplies two whole numbers and divides by a third one.
// NAME: MulDiv_Int
// stdcall: (a * b) / c with signed idiv.
// FUNCTION: 00bb1cb7
int __stdcall MulDivI(int a, int b, int c) { return a * b / c; }
