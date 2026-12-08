// STATUS: 15.3% original keeps flag in edi (xor edi,edi; inc edi before call; mov eax,edi at end); ours uses eax constant; unresolved
// FLAGS: /O2 /Gy
int __cdecl FUN_00ba42d8();
extern int DAT_01988be0;

struct Gate {
  char pad_0[0x54];
  char f54;
  char f55;
  int cur;   // +0x58
  unsigned int CanAdvance();
};

// FUNCTION: 00ba747d
unsigned int Gate::CanAdvance() {
  unsigned int r = 0;
  r++;
  int lim = FUN_00ba42d8();
  if (lim == 0) {
    lim = DAT_01988be0;
  }
  if (f55 != 0 || f54 != 0 || cur == lim || cur == lim - 1) {
    r = 0;
  }
  return r;
}
