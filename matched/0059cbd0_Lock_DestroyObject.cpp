// STATUS: MATCH
// DOES: [Core] Destroys a list of 40-byte records with its lock at offset 0x10 and frees its memory if asked to.
// Lock_DestroyObject: DeleteCriticalSection(+0x10) (IAT), destroy the member vector, then free this with the global tag when flag bit 0 is set. Returns this.
extern "C" __declspec(dllimport) void __stdcall DeleteCriticalSection(void* cs);   // [0x198b11c]
extern int g_freeTag;                                  // DAT_011e86d8
void __stdcall Mem_FreeOrRelease(void* p, int tag);

struct Lock {
  int pad_0[4];
  int cs[6];                                           // +0x10
  void DestroyVec();
  Lock* DestroyObject(unsigned char flag);
};

// FUNCTION: 0059cbd0 ?DestroyObject@Lock@@QAEPAU1@E@Z
Lock* Lock::DestroyObject(unsigned char flag) {
  DeleteCriticalSection(cs);
  DestroyVec();
  if (flag & 1)
    Mem_FreeOrRelease(this, g_freeTag);
  return this;
}
