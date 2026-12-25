// STATUS: MATCH
// DOES: [Network] Runs Class_BuildDebugInfoRows with the third value set and a last value of 1; virtual function 13 of sr::MagicEffectsUpdate.
struct MagicEffectsUpdate {
  void Magic_Helper9837b0(int a, int b, int c, int d);
  void vf0D(int a, int b);
};

// FUNCTION: 00984320
void MagicEffectsUpdate::vf0D(int a, int b) {
  Magic_Helper9837b0(a, 0, b, 1);
}
