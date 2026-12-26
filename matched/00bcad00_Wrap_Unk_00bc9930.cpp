// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Network] Puts a tracked rotation at a value at once, with the times that the object keeps.
// NAME: QuatTrack_ResetNow
void __stdcall Anim_RecordPoseSample(double a, double b, void* c);

struct Wrap_Unk_00bc9930_A {
  char pad_0[0x50];
  char pad_50[0x78 - 0x50];
  double field_78;
  char pad_80[0xd0 - 0x80];
  double field_d0;
  void Unk_00bc9930();
};

// FUNCTION: 00bcad00
void Wrap_Unk_00bc9930_A::Unk_00bc9930() {
  Anim_RecordPoseSample(field_78, field_d0, (char*)this + 0x50);
}
