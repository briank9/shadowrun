// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// DOES: [Physics] Exchanges one number of a list for a new one and returns the old one.
// NAME: hkMoppObb_SwapValue_00b35290
// Swap a float in a table of 8-byte stride entries (base in ecx, index in eax, value on the stack).

// FUNCTION: 00b35290
static float HvkSwapStride8_00b35290(char* base, unsigned idx, float v) {
  float* p = (float*)(base + idx * 8);
  float old = *p;
  *p = v;
  return old;
}

float Havok_Caller_00b35290(char* base, unsigned idx, float v) { return HvkSwapStride8_00b35290(base, idx, v); }
