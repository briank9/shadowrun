// STATUS: MATCH
// NAME: CSRSmartlinkHUD::~CSRSmartlinkHUD
// DOES: [HUD] Destroys the smartlink picture of the HUD: stops its timer and clears the global pointer to it.
struct CSRInGameScene {
  void* vt;         // +0
  void* xuiScene;   // +4
  void ctor_dtor();
};

struct CSRSmartlinkHUD {
  CSRInGameScene base;
  void ctor_dtor();
};

extern char CSRSmartlinkHUD_vftable;                   // 0x00f0cb1c
extern int g_11e6fc0;                                  // DAT_011e6fc0
void __stdcall Registry_MarkEntryLocked(void* scene, int id);

// FUNCTION: 0040fe00
void CSRSmartlinkHUD::ctor_dtor() {
  void* sc = base.xuiScene;
  base.vt = (void*)&CSRSmartlinkHUD_vftable;
  Registry_MarkEntryLocked(sc, 0x3ef);
  g_11e6fc0 = 0;
  base.ctor_dtor();
}
