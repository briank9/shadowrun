// STATUS: MATCH
// DOES: [AI] Hears that an opponent is lost and tells its senses when it still saw him.
// NAME: gaia::MoverAI::OnTargetLost
void* __stdcall Registry_FindByTypeKey(int key, int zero);

struct Found {
  char Flag442();
};

struct Holder {
  virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
  virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
  virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11();
  virtual void s12(); virtual void s13(); virtual void s14();
  virtual void Slot15(Found* f);
};

struct MoverAI {
  char pad_0[0x180];
  Holder* field_180;
  void vf69(int param_2);
};

// FUNCTION: 005c0cf0
void MoverAI::vf69(int param_2) {
  Found* f = (Found*)Registry_FindByTypeKey(param_2, 0);
  if (f != 0) {
    if (f->Flag442() != 0) {
      field_180->Slot15(f);
    }
  }
}
