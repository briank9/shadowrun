// STATUS: MATCH
// DOES: [App] Starts the game application: loads the first sound bank, clears the controller bindings and works out the version number.
// NAME: sr::srApplication::Startup
struct AudioMgr { void LoadInitBankFirst(); };
struct ConnectObj { char pad_0[0x1cc]; AudioMgr* audio; };
ConnectObj* Connect_EnsureInitAndGet();
struct ParamErrorBase { void Reset(); };
extern ParamErrorBase g_paramError;
extern int g_audioEnabled;

struct Application {
  void vf15(int a, int b);
};

struct srApplication : Application {
  char pad_0[0x1cc];
  int field_1cc;
  bool field_1d0;
  char pad_1d1[0x4f0 - 0x1d1];
  int slots[22][4];
  void LoadToc();
  void vf15(int a, int b);
};

// FUNCTION: 00710ba0
void srApplication::vf15(int a, int b) {
  Application::vf15(a, b);
  if (g_audioEnabled != 0)
    Connect_EnsureInitAndGet()->audio->LoadInitBankFirst();
  g_paramError.Reset();
  for (int i = 0; i < 4; i++) {
    slots[0][i] = 0;
    slots[1][i] = 0;
    slots[2][i] = 0;
    slots[3][i] = 0;
    slots[4][i] = 0;
    slots[5][i] = 0;
    slots[6][i] = 0;
    slots[7][i] = 0;
    slots[8][i] = 0;
    slots[9][i] = 0;
    slots[10][i] = 0;
    slots[11][i] = 0;
    slots[12][i] = 0;
    slots[13][i] = 0;
    slots[14][i] = 0;
    slots[15][i] = 0;
    slots[16][i] = 0;
    slots[17][i] = 0;
    slots[18][i] = 0;
    slots[19][i] = 0;
    slots[20][i] = 0;
    slots[21][i] = 0;
  }
  field_1cc = 0;
  field_1d0 = false;
  LoadToc();
}
