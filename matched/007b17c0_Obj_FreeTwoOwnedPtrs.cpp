// STATUS: MATCH
extern "C++" void __stdcall Mem_FreeOrRelease(void* p, int tag) throw();
extern int g_11e86d8;

struct OwnedPair {
  char pad_0[0x50];
  void* p50;
  char pad_54[4];
  void* p58;
  void FreeTwoOwnedPtrs();
};

// FUNCTION: 007b17c0
void OwnedPair::FreeTwoOwnedPtrs() {
  if (p58) {
    Mem_FreeOrRelease(p58, g_11e86d8);
  }
  if (p50) {
    Mem_FreeOrRelease(p50, g_11e86d8);
  }
}
