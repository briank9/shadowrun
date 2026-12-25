// STATUS: MATCH
// DOES: [Text] Lets go of the shared data whose pointer is at offset 0xa4 of the object: counts its users down (thread safe) and frees it after the last one.
extern void* g_uiHeap;                                 // DAT_011e86d8
extern "C" __declspec(dllimport) int __stdcall Mem_ProbeBlock(void* p);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();

struct StrHolder {
  char p0[0xa4];
  void* fa4;
  void Release();
};

// FUNCTION: 00418360
void StrHolder::Release() {
  if (fa4 != 0) {
    if (Mem_ProbeBlock((char*)fa4 - 4) == 0)
      Mem_FreeOrRelease((char*)fa4 - 4, g_uiHeap);
  }
}
