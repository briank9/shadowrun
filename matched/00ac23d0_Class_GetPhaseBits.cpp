// STATUS: 94.7% only the out-pointer register differs (ours edx, original eax) in the non-null path
// FUNCTION: 00ac23d0
struct PhaseSub {
  char pad_0[0x28];
  unsigned char bits;   // +0x28
};
struct Class {
  char pad_0[0x90];
  PhaseSub* sub;        // +0x90
  void GetPhaseBits(unsigned char* out);
};
void Class::GetPhaseBits(unsigned char* out)
{
  unsigned char* o = out;
  if (sub == 0) {
    *o = 0;
    return;
  }
  *o = (unsigned char)((sub->bits >> 2) & 3);
}
