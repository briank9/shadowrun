// STATUS: MATCH
// DOES: [Text] Lets go of the shared data whose pointer is at offset 0x14 of the object: counts its users down (thread safe) and frees it after the last one.
extern void* g_uiHeap;                                 // DAT_011e86d8
extern "C" __declspec(dllimport) int __stdcall Mem_ProbeBlock(void* p);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();

struct XUIBase {
  void BaseDtor();
};

struct XUICommand {
  char p0[0x14];
  void* f14;
  void Dtor();
};

// FUNCTION: 00415340
void XUICommand::Dtor() {
  if (f14 != 0) {
    if (Mem_ProbeBlock((char*)f14 - 4) == 0)
      Mem_FreeOrRelease((char*)f14 - 4, g_uiHeap);
  }
  ((XUIBase*)this)->BaseDtor();
}
