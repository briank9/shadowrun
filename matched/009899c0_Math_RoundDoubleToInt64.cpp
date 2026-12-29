// STATUS: 42.9% the input double arrives in x87 st0 (fstp qword [esp] right after the flag test), which plain C++ cannot take as a parameter; only the first 28 bytes (flag test + cvttsd2si) are in this function
// DOES: [CRT] C runtime helper: changes a floating point number into a whole one, with an SSE2 instruction when the processor has it.
// FLAGS: /O2 /Gy /EHsc
extern int DAT_0198980c;

// FUNCTION: 009899c0
int Math_RoundDoubleToInt64(double d) {
  if (DAT_0198980c != 0) {
    return (int)d;
  }
  return 0;
}
