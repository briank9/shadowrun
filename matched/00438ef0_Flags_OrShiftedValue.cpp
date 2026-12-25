// STATUS: MATCH
// DOES: [Core] Sets the bit with the given number in a 64-bit set of flags.
// Thiscall (this = flags word, one stack arg = pointer to a shift count): this->bits |= (low 32 bits of 1ULL << *count).
// The 64-bit shift goes through the CRT helper __allshl (0x989860, eax:edx = 1:0, shift count in ecx).
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
struct FlagWord {
  unsigned bits;
  void OrShiftedMask(const int* count);
};

// FUNCTION: 00438ef0
void FlagWord::OrShiftedMask(const int* count) {
  unsigned __int64 one = 1;
  bits = bits | (unsigned)(one << *count);
}
