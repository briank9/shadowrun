// STATUS: MATCH
// NAME: sr::MagicEffectsUpdate::Write
// DOES: [Network] Writes the effects of magic into a message: runs Class_BuildDebugInfoRows with the message as the second value; virtual function 4 of sr::MagicEffectsUpdate.
struct MagicEffectsUpdate {
  void Magic_Helper9837b0(int a, int b, int c, int d);
  void vf04(int a, int b);
};

// FUNCTION: 009842e0
void MagicEffectsUpdate::vf04(int a, int b) {
  Magic_Helper9837b0(a, b, 0, 0);
}
