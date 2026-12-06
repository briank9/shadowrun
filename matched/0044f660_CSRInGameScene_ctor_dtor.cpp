// STATUS: MATCH
// CSRInGameScene::ctor_dtor: writes the vtable, then removes this from the global list manager.
struct ListMgr {
  void RemoveValueAndShrink(void* p);
};
extern ListMgr* g_listMgr_194352c;

struct CSRInGameScene {
  virtual ~CSRInGameScene();
  void ctor_dtor();
};

extern int CSRInGameScene_vftable_f18f44;

// FUNCTION: 0044f660
void CSRInGameScene::ctor_dtor() {
  *(void**)this = &CSRInGameScene_vftable_f18f44;
  g_listMgr_194352c->RemoveValueAndShrink(this);
}
