// STATUS: MATCH
// DOES: [Menus] Passes mouse movement and mouse buttons on to the menus, with the position scaled to the size of the picture.
// NAME: XuiInput_SendMouse
// FILLER: the volatile read in the f64 ? f64 : f68 choice is a no-code knob (it keeps the second memory read).
struct Timer { double GetPerfCounterSeconds(); };   // 0x671f90
extern Timer* g_126dee8;
extern double g_11b6428;
extern char g_11b6415;
extern int g_11b640c;
extern bool g_11b6408;
extern int g_11b641c;
extern int g_11b6420;
extern int g_11e18bc;
extern int g_activeId;      // 0x11e1acc
extern int g_11e2300;
extern int g_11e6fc0;
extern int g_viewW;         // 0x109ac60
extern int g_viewH;         // 0x109ac64
extern float g_109ac68;
extern float g_109ac6c;
extern float g_109ac70;
extern float g_109ac74;

struct Scene { char pad[4]; int hObj; char pad8[0x2c]; bool dirty; };
struct GameUi {
  char pad_0[0x40];
  float f40, f44, f48, f4c, f50, f54;
  int mode;            // 0x58
  char pad5c[8];
  Scene* f64;          // 0x64
  Scene* f68;          // 0x68
  char pad6c[0x44];
  int hObj;            // 0xb0
  Scene* Focus() { return f64 ? *(Scene* volatile*)&f64 : f68; }
};
extern GameUi* g_gameUi;   // 0x11b63d8

struct UserIdx { int v; UserIdx(int x) : v(x) {} UserIdx(const UserIdx& o) : v(o.v) {} };
bool Netlib_CheckUserSlot(UserIdx idx);   // 0x4148a0
void Audio_PlayUiSoundForMessage(int msg); // 0x712d50

struct XMsg { int d[5]; };
struct XInfo { int a, b, c; int x, y; int pad[3]; };
int __stdcall Input_TranslateMouseMessage(int hObj, XMsg* m, XInfo* info, unsigned msg, unsigned w, long l);  // 0xb8599a
int __stdcall Tree_WalkValidateAndReset(int hObj, XMsg* m);   // 0xb85aec


// FUNCTION: 00418f30
bool Input_MapMouseToView(unsigned msg, unsigned w, long l)
{
  g_11b6428 = g_126dee8->GetPerfCounterSeconds();
  
  if (g_11b6415)
    yes: return true;
  if (!g_gameUi->f68)
    return true;
  if (g_gameUi->f68 == (Scene*)g_activeId && msg == 0x202 && Netlib_CheckUserSlot(UserIdx(0))) {
    g_11e18bc = 0;
    return true;
  }
  g_11b640c = 3;
  Scene* id = g_gameUi->f68;
  if (id && id != (Scene*)g_11e2300 && id != (Scene*)g_11e6fc0)
    Audio_PlayUiSoundForMessage(msg);
  XMsg m;
  XInfo info;
  if (Input_TranslateMouseMessage(g_gameUi->hObj, &m, &info, msg, w, l) < 0)
    return true;
  GameUi* ui = g_gameUi;
  float sx = 1.0f, sy = 1.0f, ox = 0.0f, oy = 0.0f;
  if (ui->f40 > (float)g_viewW) {
    sx = ui->f48 / ui->f40;
    sy = ui->f4c / ui->f44;
  } else {
    if (ui->mode == 1) {
      sx = ui->f48 / 1280.0f;
      sx *= g_109ac70;
      sy = ui->f4c / 720.0f;
      sy *= g_109ac74;
    } else if (ui->mode == 0) {
      sx = ui->f48 / 640.0f;
      sx *= g_109ac68;
      sy = ui->f4c / 480.0f;
      sy *= g_109ac6c;
    }
    ox = (ui->f48 - (float)g_viewW * sx) * 0.5;
    oy = (ui->f4c - (float)g_viewH * sy) * 0.5;
  }
  info.x = (int)(((float)info.x - ox - ui->f50) / sx);
  info.y = (int)(((float)info.y - oy - ui->f54) / sy);
  g_11b6408 = true; ui->Focus()->dirty = true;
  g_11b641c = info.x;
  g_11b6420 = info.y;
  if ((g_gameUi->f64 ? Tree_WalkValidateAndReset((*(Scene* volatile*)&g_gameUi->f64)->hObj, &m) : Tree_WalkValidateAndReset(g_gameUi->f68->hObj, &m)) < 0) return false; goto yes;
}
