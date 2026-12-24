// STATUS: MATCH
// DOES: [Rendering] Switches the game between window and full screen and remembers place and size of the window.
// NAME: Window_ToggleFullscreen
#include <windows.h>

struct Window {
  void Window_SetClipAndFullscreen(int x, int y, int w, int h, int mode, int b1, int b2, int z);
};
extern Window* g_window;          // 0x1277b7c
extern bool g_isFullscreen;       // 0x193da70
extern HWND g_hwnd;               // 0x193da68
struct Pt { int x, y; };
struct Sz { int w, h; };
extern Pt g_pos;                  // 0x193da78
extern Sz g_desk;                 // 0x10f2ab4
extern Sz g_win;                  // 0x10fcecc
extern Sz g_fs;                   // 0x10fcec4
extern bool g_b1, g_b2;           // 0x10fcebe / 0x10fcebf
bool Global_IsNotSet();
void __cdecl Window_ComputeOuterRect(int w, int h, int* ow, int* oh);  // 0x6720b0

// 0x403400 (register arg h in edi)
static __declspec(noinline) void ComputeSize(int* h, int* x, int* y, int* w, bool wide) {
  float aspect;
  if (wide) aspect = 1.7777778f;
  else aspect = 1.3333334f;
  int ow, oh;
  Window_ComputeOuterRect(100, 100, &ow, &oh);
  ow -= 100;
  oh -= 100;
  int hh = *h;
  if (hh <= 600) hh = 600;
  *h = hh;
  RECT r;
  SystemParametersInfoA(0x30, 0, &r, 0);
  int aw = r.right - r.left - ow;
  int ah = r.bottom - r.top - oh;
  int mh = (int)(aw / aspect + 0.5);
  if (mh > ah) {
    do {
      aw -= 16;
      if (wide) ah -= 9;
      else ah -= 12;
    } while (ah < mh);
  }
  *w = (int)(*h * aspect + 0.5);
  if (*w > aw || *h > mh) {
    *w = aw;
    *h = mh;
    *x = r.left;
    *y = r.top;
  }
}


// FUNCTION: 00403720
void Window_UpdateSizeAndPos() {
  if (!Global_IsNotSet()) return;
  if (g_isFullscreen) {
    g_fs.h = g_desk.h;
    g_fs.w = g_desk.w;
    if (g_win.h == -1) {
      g_win.h = 0x2d0;
      g_win.w = 0x500;
    }
    Window* w = g_window;
    if (w) w->Window_SetClipAndFullscreen(g_pos.x, g_pos.y, g_win.w, g_win.h, 0, g_b1, g_b2, 0);
    Sz os = g_win;
    Pt op = g_pos;
    ComputeSize(&g_win.h, &g_pos.x, &g_pos.y, &g_win.w, g_b2);
    if (w) {
      Sz ns = g_win;
      Pt np;
      np.y = g_pos.y;
      np.x = g_pos.x;
      if (os.h != ns.h || os.w != ns.w || op.x != np.x || op.y != g_pos.y)
        w->Window_SetClipAndFullscreen(np.x, np.y, ns.w, ns.h, 0, g_b1, g_b2, 0);
    }
  } else {
    g_win.h = g_desk.h;
    g_win.w = g_desk.w;
    if (g_fs.h == -1) {
      g_fs.h = g_desk.h;
      g_fs.w = g_desk.w;
    }
    WINDOWINFO wi;
    wi.cbSize = 0x3c;
    if (GetWindowInfo(g_hwnd, &wi)) {
      g_pos.x = wi.rcWindow.left;
      g_pos.y = wi.rcWindow.top;
    }
    if (g_window) g_window->Window_SetClipAndFullscreen(0, 0, g_fs.w, g_fs.h, 1, g_b1, g_b2, 0);
  }
}
