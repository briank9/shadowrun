// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Sets how the step of a slider grows while a key is held: the increase and its time.
// NAME: XuiSliderSetAccel
unsigned __stdcall Lookup_b81d9d(unsigned h, unsigned table);
extern unsigned g_19886ac;
struct Rec_b81d9d { unsigned f0; unsigned f4; unsigned f8; unsigned fc; unsigned f10; unsigned f14; unsigned f18; unsigned f1c; unsigned f20; unsigned f24; };
// FUNCTION: 00b81d9d
unsigned __stdcall FUN_00b81d9d(unsigned h, unsigned a2, unsigned a3) {
  Rec_b81d9d* r = (Rec_b81d9d*)Lookup_b81d9d(h, g_19886ac);
  if (r == 0) return 0x80300016;
  r->f20 = a2;
  r->f24 = a3;
  return 0;
}
