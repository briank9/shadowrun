// STATUS: MATCH
// DOES: [Rendering] Fits the display mode to the present size of the window or to a given size.
// NAME: Window_ApplySize
struct RECT { long left, top, right, bottom; };
extern "C" __declspec(dllimport) int __stdcall SystemParametersInfoA(unsigned, unsigned, void*, unsigned);
extern "C" __declspec(dllimport) int __stdcall GetClientRect(void* hwnd, RECT* r);
void __cdecl Window_ComputeOuterRect(int w, int h, int* ow, int* oh);  // 0x6720b0

// 0x403400 (register arg h in edi): copied from matched/00403400_*.cpp so cl gives it the same convention.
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

struct Game {
  void SetClip(int x, int y, int w, int h, bool fs, int vsync, bool wide, int p);  // 0x70cfa0
};
extern Game* g_game;
extern void* g_hwnd;
extern bool g_fullscreen;
extern int g_fsWidth, g_fsHeight;
extern unsigned char g_vsync;
extern bool g_wide;
bool Global_IsNotSet();

// FUNCTION: 00403540
void Viewport_UpdateClientRect(bool useArgs, int w, int h, bool fs, bool wide, int p) {
  if (g_hwnd && Global_IsNotSet()) {
    RECT rc;
    GetClientRect(g_hwnd, &rc);
    int W = rc.right;
    int H = rc.bottom;
    bool isFs = g_fullscreen;
    bool isWide = g_wide;
    if (g_fullscreen) {
      W = g_fsWidth;
      H = g_fsHeight;
    }
    if (useArgs) {
      W = w;
      H = h;
      isFs = fs;
      isWide = wide;
    }
    int x = -1;
    int y = -1;
    int W0 = W;
    int H0 = H;
    if (!isFs && !g_fullscreen) ComputeSize(&H, &x, &y, &W, isWide);
    Game* g = g_game;
    if (g) g->SetClip(x, y, W, H, isFs, g_vsync, isWide, p);
    if (!isFs && g) {
      W = W0;
      H = H0;
      ComputeSize(&H, &x, &y, &W, isWide);
      if (W != W0 || H != H0) g->SetClip(x, y, W, H, false, g_vsync, isWide, p);
    }
  }
}
