// STATUS: MATCH
// DOES: [Rendering] Works out the largest window size that fits on the desktop, normal (4:3) or wide (16:9).
// NAME: Window_FitToDesktop
struct RECT { long left, top, right, bottom; };
extern "C" __declspec(dllimport) int __stdcall SystemParametersInfoA(unsigned, unsigned, void*, unsigned);
void __cdecl Window_ComputeOuterRect(int w, int h, int* ow, int* oh);  // 0x6720b0

extern int g_x, g_y, g_w, g_h;
extern bool g_wide;

// FUNCTION: 00403400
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

void Caller(bool b) {
  ComputeSize(&g_h, &g_x, &g_y, &g_w, b);
}
