// STATUS: MATCH
// NAME: CSRNullScreen::OnInit
// DOES: [Menus] Sets up the empty screen: remembers it and makes it the active one.
// CSRNullScreen::vf02: virtual thiscall with 2 unused stack args (ret 8). Stores this in the global current-screen slot
// (0x011e2300), then calls the scene manager (global at 0x011b63d8, thiscall) SetActiveView(this, 0, 0); returns 0.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
struct CSRNullScreen;

struct SceneManager {
  int SetActiveView(CSRNullScreen* view, int a, int b);
};

extern CSRNullScreen* g_currentScreen;   // 0x011e2300
extern SceneManager* g_sceneManager;     // 0x011b63d8

struct CSRNullScreen {
  virtual int vf02(int a, int b);
};

// FUNCTION: 0042d710
int CSRNullScreen::vf02(int a, int b) {
  g_currentScreen = this;
  g_sceneManager->SetActiveView(this, 0, 0);
  return 0;
}
