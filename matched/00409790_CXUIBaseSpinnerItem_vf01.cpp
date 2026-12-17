// STATUS: 56.0% tail call via volatile param store works; ours uses ecx for e->type (original edx), second-branch load order differs
// FLAGS: /O1 /Gy
struct XEvent {
  int f0;
  int type;     // +0x04
  char p0[8];
  int f10;      // +0x10
};
int __stdcall Spinner_Forward1(XEvent* e);
int __stdcall Spinner_Call2(int a, void* b);

// FUNCTION: 00409790
int __stdcall CXUIBaseSpinnerItem_vf01(XEvent* e) {
  int t = e->type;
  if (t == 0x802) {
    *(XEvent* volatile*)&e = e;
    return Spinner_Forward1(e);
  }
  if (t != 0xb)
    return 0;
  int a = e->f10;
  return Spinner_Call2(a, (char*)e + 8);
}
