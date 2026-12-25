// STATUS: MATCH
// DOES: [Core] Frees the storage of a list, if any, and sets its three pointers at offsets 0xc, 0x10 and 0x14 to null.
// Obj_FreeAndResetBuffer: free the buffer at +0xc with the global tag if set, then zero +0xc, +0x10, +0x14.
extern int g_freeTag;                                  // DAT_011e86d8
void __stdcall Mem_FreeOrRelease(void* p, int tag);

struct Obj {
  int pad_0[3];
  void* buf;                                           // +0xc
  int f10;                                             // +0x10
  int f14;                                             // +0x14
  void FreeAndResetBuffer();
};

// FUNCTION: 00596a00 ?FreeAndResetBuffer@Obj@@QAEXXZ
void Obj::FreeAndResetBuffer() {
  if (buf != 0)
    Mem_FreeOrRelease(buf, g_freeTag);
  buf = 0;
  f10 = 0;
  f14 = 0;
}
