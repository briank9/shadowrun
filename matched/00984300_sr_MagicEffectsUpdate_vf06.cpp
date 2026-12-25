// STATUS: MATCH
// DOES: [Network] Runs Class_BuildDebugInfoRows with the third value set and a last value of 0; virtual function 6 of sr::MagicEffectsUpdate.
struct MagicEffectsUpdate {
  void Magic_Helper9837b0(int a, int b, int c, int d);
  void vf06(int a, int b);
};

// FUNCTION: 00984300
void MagicEffectsUpdate::vf06(int a, int b) {
  Magic_Helper9837b0(a, 0, b, 0);
}
