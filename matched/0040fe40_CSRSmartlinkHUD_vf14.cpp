// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [HUD] Closes the smartlink display and, when asked, frees its memory.
// NAME: CSRSmartlinkHUD::DeletingDestructor
struct CSRInGameScene {
  void* vt;         // +0
  void* xuiScene;   // +4
  void ctor_dtor();
};
struct CSRSmartlinkHUD {
  CSRInGameScene base;
  CSRSmartlinkHUD* vf14(unsigned char flags);
};
extern char CSRSmartlinkHUD_vftable;                   // 0x00f0cb1c
extern int g_11e6fc0;                                  // DAT_011e6fc0
extern void* g_uiHeap;                                 // DAT_011e18b8
void __stdcall Registry_MarkEntryLocked(void* scene, int id);
void __stdcall Mem_FreeOrRelease(void* p, void* heap);

// FUNCTION: 0040fe40
CSRSmartlinkHUD* CSRSmartlinkHUD::vf14(unsigned char flags) {
  void* sc = base.xuiScene;
  base.vt = (void*)&CSRSmartlinkHUD_vftable;
  Registry_MarkEntryLocked(sc, 0x3ef);
  g_11e6fc0 = 0;
  base.ctor_dtor();
  if (flags & 1) {
    Mem_FreeOrRelease(this, g_uiHeap);
  }
  return this;
}
