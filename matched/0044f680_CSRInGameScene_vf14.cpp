// STATUS: MATCH
// NAME: CSRInGameScene::DeletingDestructor
// DOES: [HUD] Destroys a screen that is shown in a match, takes it off the list of the HUD manager and frees its memory if asked to.
// CSRInGameScene::vf14: scalar deleting dtor. vptr, remove from the global list, then free with the global tag if flag bit 0.
struct CSRInGameScene;
extern int g_freeTag;                                  // DAT_011e86d8
void __stdcall Mem_FreeOrRelease(void* p, int tag);

struct ObjList {
  void RemoveValueAndShrink(CSRInGameScene* p);       // thiscall, one arg
};
extern ObjList* g_sceneList;                           // [0x194352c]

struct CSRInGameScene {
  virtual ~CSRInGameScene() {
    g_sceneList->RemoveValueAndShrink(this);
  }
  static void operator delete(void* p) {
    Mem_FreeOrRelease(p, g_freeTag);
  }
};

CSRInGameScene g_keepScene;   // a global object makes the compiler emit the vtable (and the deleting dtor)

// FUNCTION: 0044f680 ??_GCSRInGameScene@@UAEPAXI@Z
