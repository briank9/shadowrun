// STATUS: 90.9% the callee call matches; the original keeps the first argument in edx, ours uses ecx (register choice not fixed)
struct MagicEffectsUpdate {
  void vf04(int a, int b);
};
void __stdcall Magic_Helper9837b0(int a, int b, int c, int d);

// FUNCTION: 009842e0
void MagicEffectsUpdate::vf04(int a, int b) {
  Magic_Helper9837b0(a, b, 0, 0);
}
