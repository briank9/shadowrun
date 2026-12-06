// STATUS: MATCH
struct MagicEffectsUpdate {
  void* vt_pad;
  void vf04(int a, int b);
};
void __stdcall Magic_Helper9837b0(int a, int b, int c, int d);

// FUNCTION: 009842e0
void MagicEffectsUpdate::vf04(int a, int b) {
  Magic_Helper9837b0(a, b, 0, 0);
}
