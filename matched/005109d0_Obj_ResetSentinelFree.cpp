// STATUS: MATCH
// DOES: [Memory] Frees the memory of an array and fills its other two fields with the mark 0xbaadfeed and zero, so that wrong use is noticed.
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* DAT_011e86d8;

struct SentinelObj {
  void* p0;
  int f4;
  unsigned int f8;
  int fc;
  void ResetSentinelFree();
};

// FUNCTION: 005109d0
void SentinelObj::ResetSentinelFree() {
  f8 = 0xbaadfeed;
  fc = 0;
  if (f4 != 0) {
    Mem_FreeOrRelease(p0, DAT_011e86d8);
    p0 = 0;
    f4 = 0;
  }
}
