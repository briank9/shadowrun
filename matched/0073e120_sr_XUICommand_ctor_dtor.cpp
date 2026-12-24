// STATUS: MATCH
// DOES: [Menus] Destroys a menu command and frees its text.
// NAME: sr::XUICommand::DestroyWithText
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
extern void* g_heap;                                   // DAT_011e86d8
extern char g_vt_XUICommand[];

namespace sr {
struct XUICommand {
  void* vftable;
  char pad_0[0xc];
  void* f10;
  void ctor_dtor();
};
}

// FUNCTION: 0073e120
void sr::XUICommand::ctor_dtor() {
  if (f10 != 0) {
    long r = InterlockedDecrement((long volatile*)((char*)f10 - 4));
    if (r == 0) {
      Mem_FreeOrRelease((char*)f10 - 4, g_heap);
    }
  }
  vftable = g_vt_XUICommand;
}
