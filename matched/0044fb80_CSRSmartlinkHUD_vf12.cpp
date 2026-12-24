// STATUS: MATCH
// DOES: [HUD] Updates the smartlink display each frame and turns it off when smartlink is no longer available.
// NAME: CSRSmartlinkHUD::Update
// J_() join on the EARLIER Check_IsServiceAvailable argument stops cl hoisting the later xuiScene load above the pushes (knobs.py).
template<class T> __forceinline T J_(T x) { return x ? x : x; }
// CSRSmartlinkHUD::vf12: if state 1 or 2 and the service is not available, set state 3 and propagate.
char __cdecl Check_IsServiceAvailable(int id);
void __stdcall Xui_PropagateToChildrenChecked(void* obj, int a, int b, int c, int d, int e);

struct Inner { int pad_0; void* xuiScene; char pad_8[0x24]; int field_2c; };   // 0x30 bytes
struct Mid { Inner base; char pad_30[0x24]; int field_54; };         // state at +0x54
struct CSRSmartlinkHUD {
  Mid base;
  char pad_58[0xc];
  int field_64;
  void vf12();
};

// FUNCTION: 0x0044fb80
void CSRSmartlinkHUD::vf12() {
  int st = base.field_54;
  if (st == 2 || st == 1) {
    char ok = Check_IsServiceAvailable(J_(base.base.field_2c));
    if (ok == 0) {
      int v = field_64;
      base.field_54 = 3;
      Xui_PropagateToChildrenChecked(base.base.xuiScene, v, v, v, 0, 1);
    }
  }
}
