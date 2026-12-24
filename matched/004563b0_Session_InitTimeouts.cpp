// STATUS: MATCH
// DOES: [Menus] Sets up the server list with its two timers and starts loading all, favorite or recent servers.
// NAME: CXUIDedicatedServerList::OnInit
struct Loader {
  unsigned Load(unsigned* idx);
};
extern Loader g_loader;                                // 0x1953dcc
struct Cfg {
  char p0[0x20];
  unsigned f20;
};
extern Cfg* g_cfg;                                     // 0x1279fd8

struct Entry {
  char p0[0x10c];
  int f10c;
  int p110;
  int f114;
};

extern "C" int __stdcall XuiSetTimer(void* h, unsigned id, unsigned ms);

struct Session;
extern Session* g_session;                             // 0x11e7e34

struct Session {
  int p0;
  void* hObj;
  char p8[0x28];
  int f30;
  int p34;
  int f38;
  bool f3c;
  char p3d[3];
  Entry* f40;
  bool f44;
  bool f45;
  bool f46;
  inline void LoadEntry() {
    f40 = 0;
    if (g_cfg->f20 < 4) {
      unsigned tmp = g_cfg->f20;
      f40 = (Entry*)g_loader.Load(&tmp);
    }
  }
  int InitTimeouts(int a, int* handled);
};

// FUNCTION: 004563b0
int Session::InitTimeouts(int a, int* handled) {
  g_session = this;
  LoadEntry();
  Entry* e = f40;
  if (e != 0) {
    if (e->f10c != 0)
      f30 = 1;
    else
      f30 = e->f114 != 0 ? 2 : 0;
  } else
    f30 = 0;
  f38 = 0;
  f3c = true;
  f40 = 0;
  f44 = true;
  f46 = true;
  f45 = true;
  XuiSetTimer(hObj, 0xbb40e64d, 1000);
  XuiSetTimer(hObj, 0xbb40e64e, 30000);
  *handled = 1;
  return 0;
}
