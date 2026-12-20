// STATUS: 72.0% partial (/O1 /Gy, inverted if with hoisted a = e->f10)
// FLAGS: /O1 /Gy
struct XEvent { int f0; int type; char p0[8]; int f10; };
int __stdcall Spinner_Forward1(XEvent* e);
int __stdcall Spinner_Call2(int a, void* b);
// FUNCTION: 00409790
int __stdcall CXUIBaseSpinnerItem_vf01(XEvent* e) {
  int t = e->type;
  if (t == 0x802) {
    *(XEvent* volatile*)&e = e;
    return Spinner_Forward1(e);
  }
  if (t == 0xb) {
    int a = e->f10;
    return Spinner_Call2(a, (char*)e + 8);
  }
  return 0;
}
