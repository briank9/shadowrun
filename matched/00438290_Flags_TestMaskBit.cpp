// STATUS: MATCH
// DOES: [Core] Returns whether the bit with the given number is set in a 64-bit set of flags.
struct BitFlags {
  unsigned bits;
  __declspec(noinline) int TestMaskBit(const int* pshift);
};

// FUNCTION: 00438290
__declspec(noinline) int BitFlags::TestMaskBit(const int* pshift)
{
  unsigned __int64 m = (unsigned __int64)1 << *pshift;
  if ((m & (unsigned __int64)bits) != 0) {
    return 1;
  }
  return 0;
}
