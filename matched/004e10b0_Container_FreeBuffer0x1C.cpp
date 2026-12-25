// STATUS: MATCH
// DOES: [Containers] Frees the storage of a list, if any, and sets its three pointers at offsets 0x1c, 0x20 and 0x24 to null.
// Container_FreeBuffer0x1C: free the buffer at +0x1c with the global tag if set, then zero +0x1c, +0x20, +0x24.
extern int g_freeTag;                                  // DAT_011e86d8
void __stdcall Mem_FreeOrRelease(void* p, int tag);

struct Container {
  int pad_0[7];
  void* buf;                                           // +0x1c
  int f20;                                             // +0x20
  int f24;                                             // +0x24
  void FreeBuffer0x1C();
};

// FUNCTION: 004e10b0 ?FreeBuffer0x1C@Container@@QAEXXZ
void Container::FreeBuffer0x1C() {
  if (buf != 0)
    Mem_FreeOrRelease(buf, g_freeTag);
  buf = 0;
  f20 = 0;
  f24 = 0;
}
