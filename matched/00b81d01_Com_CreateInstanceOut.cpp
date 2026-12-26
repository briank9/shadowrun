// STATUS: MATCH
// FLAGS: /O1 /Gy /EHsc /arch:SSE2
// DOES: [UI] Returns the value of a slider.
// NAME: XuiSliderGetValue
// Com_CreateInstanceOut (00b81d01)
struct Inner {
  int f_b8cc3c();
};
extern int g_019886ac;
extern "C" Inner* __stdcall f_b80311(int a, int g);
// FUNCTION: 00b81d01 _Com_CreateInstanceOut@8
extern "C" int __stdcall Com_CreateInstanceOut(int a, int* out) {
  if (!out)
    return 0x80070057;
  Inner* p = f_b80311(a, g_019886ac);
  if (!p)
    return 0x80300016;
  *out = p->f_b8cc3c();
  return 0;
}
