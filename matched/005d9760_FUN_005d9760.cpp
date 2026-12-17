// STATUS: 33.3% original reads bits as a folded xor operand (xor eax,[ecx]); ours loads it into edx
// FUN_005d9760: thiscall, sets bit 2 of *this to the low bit of the byte arg.
struct Flags32 {
  unsigned bits;
  void SetBit2(unsigned char b);
};

// FUNCTION: 005d9760
void Flags32::SetBit2(unsigned char b) {
  bits ^= ((((unsigned)b << 2) ^ *(volatile unsigned*)&bits) & 4);
}
