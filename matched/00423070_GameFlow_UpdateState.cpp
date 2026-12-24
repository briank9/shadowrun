// STATUS: MATCH
// DOES: [Menus] Moves the menus on to the next state of the game: main menu, loading, match or statistics.
// NAME: CXUISceneManager::EnterNextState

struct VObj {
  virtual void v0();
  virtual void v1();
  virtual void v2();
  virtual void v3();
  virtual void v4();
};
struct Fade { int v; Fade(int x) : v(x) {} };
struct Sys1 { void f734080(); };
struct Timer { double f671f90(); };
struct Scene { void f422890(); void f422980(); };
struct Target { void f4e5050(); };
struct Mgr { Target* f410520(); };

extern int g_state;      // 109ac44
extern int g_next;       // 109ac48
extern int g_flag4c;     // 109ac4c
extern char g_flag38;    // 109ac38
extern int g_cnt;        // 10ef69c
extern VObj* g_obj;      // 1279030
extern Sys1* g_sys1;     // 194352c
extern Timer* g_timer;   // 126dee8
extern double g_time;    // 11b6428
extern Scene* g_scene;   // 11b63d8
extern char g_flagea;    // 11b63ea
extern int g_mode;       // 11b6410
extern Mgr g_mgr;        // 11e18b4

void f41c130();
void f420630(Fade, Fade, int);
void f420490(Fade, Fade, int);
void f421190(Fade, Fade, int);
void f4214d0(Fade, Fade, int);
void f420b10(Fade, Fade, int);
void f421ab0(Fade, Fade, int);
void f7146b0(int);
void f713d90(int, int);

__forceinline void Refresh(VObj* p) {
  if (p) {
    if (g_mgr.f410520())
      g_mgr.f410520()->f4e5050();
  }
}

struct GameFlow {
  void f418810();
  void f4142d0();
  void f4188b0();
  void UpdateState();
};

// FUNCTION: 00423070
void GameFlow::UpdateState() {
  if (g_state == 0) {
    if (g_cnt <= 0) {
      f41c130();
      g_cnt = 5;
    } else {
      g_cnt -= 1;
    }
  }
  if (g_next == g_state)
    return;
  VObj* p = g_obj;
  if (g_state == 2) {
    g_sys1->f734080();
    if (p)
      p->v4();
    g_time = g_timer->f671f90();
  }
  if (g_state == 3)
    g_scene->f422890();
  switch (g_next) {
  case 7:
    f418810();
    if (g_flagea) {
      f420630(Fade(4), Fade(4), 1);
    } else if (g_flag38) {
      g_flag38 = 0;
      f420490(Fade(4), Fade(4), 1);
    } else {
      switch (g_mode) {
      case 2: f421190(Fade(4), Fade(4), 1); break;
      case 1: f4214d0(Fade(4), Fade(4), 1); break;
      case 0: f420630(Fade(4), Fade(4), 1); break;
      }
      g_mode = 0;
    }
    break;
  case 6:
    f418810();
    f4142d0();
    break;
  case 0:
    g_cnt = 30;
    if (g_flagea)
      f420b10(Fade(4), Fade(4), 1);
    else
      f421ab0(Fade(4), Fade(4), 1);
    break;
  case 4:
    Refresh(p);
    break;
  case 2:
    g_scene->f422890();
    Refresh(p);
    f4188b0();
    f7146b0(0);
    break;
  case 3:
    break;
  default:
    Refresh(p);
    f713d90(0, 1);
    g_scene->f422890();
    g_scene->f422980();
    break;
  }
  int n = g_next;
  g_state = n;
  if (n != 6)
    g_flag4c = 0;
}
