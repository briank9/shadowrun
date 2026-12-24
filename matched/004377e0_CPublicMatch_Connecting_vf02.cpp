// STATUS: MATCH
// DOES: [Menus] Sets up the screen shown while a public match is searched.
// NAME: CPublicMatch_Connecting::OnInit
extern long __stdcall Xui_GetValueByName(void*, const wchar_t*, int*);
extern long __stdcall Xui_PropagateToChildrenChecked(void*, int, int, int, int, int);

struct Scene {
  void* handle;
  void Find(const wchar_t* name, int* value) {
    Xui_GetValueByName(handle, name, value);
  }
  void Show(int frame) {
    Xui_PropagateToChildrenChecked(handle, frame, frame, frame, 0, 1);
  }
  void Play(int, int, int, int, int);
};
struct CXUIBaseScene {
  void* vtable;
  Scene scene;
  int field08;
  void* backButton;
  char pad10[0x16];
  bool enabled;
  char pad27[0x21];
  void *button48, *button4c;
  int field50;

  int vf02(void*, void*);
  void Resolve(const wchar_t*, void**);
};
struct CPublicMatch_Connecting : CXUIBaseScene {
  int searching, endSearching, connecting, endConnecting;
  bool flag64, flag65;
  char pad66[0x35118 - 0x66];
  int waiting, endWaiting;
  bool flag35120, flag35121;
  void *players, *source, *singular, *plural;
  char pad35134[0x1c];
  int index;
  void* stage3;
  double start;
  bool flag35160;

  void InitGamesFoundLabels();
  int vf02(void*, void*);
};
struct Manager {
  char pad[0x68];
  CXUIBaseScene* active;
  void SetActiveView(CXUIBaseScene*, int, int);
};
struct Timer { double Seconds(); };
extern Manager* g_manager;
extern Timer* g_timer;
extern CPublicMatch_Connecting* g_active;
extern CXUIBaseScene* g_previous;
extern bool g_connecting;

// FUNCTION: 004377e0
int CPublicMatch_Connecting::vf02(void* a, void* b) {
  flag64 = false;
  start = -1.0;
  flag35120 = false;
  flag35121 = false;
  CXUIBaseScene* previous = g_manager->active;
  if (previous == this)
    return 0;
  g_active = this;
  g_manager->SetActiveView(this, 1, 0);
  scene.Find(L"Searching", &searching);
  scene.Find(L"EndSearching", &endSearching);
  scene.Find(L"Connecting", &connecting);
  scene.Find(L"EndConnecting", &endConnecting);
  scene.Find(L"Waiting", &waiting);
  scene.Find(L"endWaiting", &endWaiting);
  Resolve(L"text_players", &players);
  Resolve(L"text_players_src", &source);
  Resolve(L"text_players_singular_src", &singular);
  Resolve(L"text_players_plural_src", &plural);
  Resolve(L"stage3", &stage3);
  if (g_connecting) {
    scene.Show(connecting);
    g_connecting = false;
    start = g_timer->Seconds();
  } else if (previous == g_previous) {
    if (endSearching != -1 && searching != -1)
      scene.Play(searching, searching, endSearching, 0, 1);
  } else {
    scene.Show(endSearching);
  }
  InitGamesFoundLabels();
  button48 = button4c = backButton;
  enabled = true;
  index = -1;
  flag65 = false;
  flag35160 = false;
  int result = CXUIBaseScene::vf02(a, b);
  button48 = button4c = backButton;
  return result;
}
