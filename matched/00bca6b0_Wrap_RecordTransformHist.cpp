// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Network] Puts a tracked position at a place at once, with the times that the object keeps.
// NAME: PositionTrack_ResetNow
void __stdcall Anim_RecordTransformHistory(double a, double b, void* c);

struct Wrap_RecordTransformHist_A {
  char pad_0[0x10];
  char pad_10[0x30 - 0x10];
  double field_30;
  char pad_38[0xb0 - 0x38];
  double field_b0;
  void RecordTransformHist();
};

// FUNCTION: 00bca6b0
void Wrap_RecordTransformHist_A::RecordTransformHist() {
  Anim_RecordTransformHistory(field_30, field_b0, (char*)this + 0x10);
}
