// STATUS: 63.2% register allocation differs (orig keeps bits in esi and pushes esi); unsigned, int src, all-signed variants no gain
struct FlagSrc {
  char pad_0[0x16c];
  short s16c;
};

struct FlagHolder {
  char pad_0[0x10];
  unsigned f10;
  short s14;
  void OrWithState(unsigned bits, FlagSrc* src);
};

// FUNCTION: 005f76e0
void FlagHolder::OrWithState(unsigned bits, FlagSrc* src) {
  unsigned cur = f10;
  if ((bits & cur) == 0) {
    if ((int)cur < (int)bits) {
      if (src == 0) {
        s14 = 0;
        f10 = cur | bits;
        return;
      }
      s14 = src->s16c;
    }
    f10 = cur | bits;
  }
}
