// STATUS: MATCH
struct MagicEffectsUpdate {
  void* vt_pad;
  void vf06(int a, int b);
};
void __stdcall Magic_Helper9837b0(int a, int b, int c, int d);

// FUNCTION: 00984300
void MagicEffectsUpdate::vf06(int a, int b) {
  Magic_Helper9837b0(a, 0, b, 0);
}
