// STATUS: MATCH
// DOES: [Menus] Sets up the public match screen.
// NAME: CPublicMatch::OnInit
struct CXUIBaseScene {
  char pad[0x48];
  void *focus;
  char pad_4c[8];
  void ResolveNamedEntry(const wchar_t *name, void **out);
  void vf02(int a, int b);
};
struct CPublicMatch : CXUIBaseScene {
  void *play, *preferences, *dedicatedServer;
  void vf02(int a, int b);
};
struct SceneMgr {
  void SetActiveView(CXUIBaseScene *view, bool active, bool flag);
};
extern SceneMgr *g_sceneMgr;
extern CPublicMatch *g_publicMatch;

// FUNCTION: 00436b30
void CPublicMatch::vf02(int a, int b) {
  g_publicMatch = this;
  g_sceneMgr->SetActiveView(this, true, false);
  ResolveNamedEntry(L"btn_Play", &play);
  ResolveNamedEntry(L"btn_Preferences", &preferences);
  ResolveNamedEntry(L"btn_DedicatedServer", &dedicatedServer);
  focus = play;
  CXUIBaseScene::vf02(a, b);
}
