// STATUS: MATCH
// DOES: [Network] Opens the LIVE menu of the computer (XShowGuideUI) once; does nothing when it has been opened by this object before.
void __stdcall Ordinal_5215(int x);

struct PoolOwner {
  char pad_0[0x278];
  unsigned char inited;
  void w_Ordinal_5215(int a, int b);
};

// FUNCTION: 0062fe80 ?w_Ordinal_5215@PoolOwner@@QAEXHH@Z
void PoolOwner::w_Ordinal_5215(int a, int b) {
  if (inited == 0) {
    Ordinal_5215(0);
    inited = 1;
  }
}
