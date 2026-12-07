// STATUS: 71.1% loop shape right; original has movzx ecx,cx twice and two inc edx per word (ours adds 2 once)
// FLAGS: /O2 /Gy
// FUNCTION: 00ba0a0c
int __stdcall Checksum_SumWords5Bit(const unsigned short* p)
{
  unsigned int sum = 0;
  unsigned short w = *p;
  while (w != 0) {
    sum += w;
    ++p;
    w = *p;
  }
  return sum & 0x1f;
}
