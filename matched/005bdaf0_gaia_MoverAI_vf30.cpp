// STATUS: MATCH
// DOES: [AI] Lets the AI of a character handle its messages and brings its picture of the character up to date.
// NAME: gaia::MoverAI::HandleMessages
struct Ptr1d8 {
  virtual void s0();
  virtual void s1();
};

struct Encounter {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
  virtual void v0C(); virtual void v0D(); virtual void v0E(); virtual void v0F();
  virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
  virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
  virtual void v18(); virtual void v19(); virtual void v1A(); virtual void v1B();
  virtual void v1C(); virtual void v1D(); virtual void v1E(); virtual void v1F();
  virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
  virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
  virtual void v28(); virtual void v29(); virtual void v2A(); virtual void v2B();
  virtual void v2C(); virtual void v2D(); virtual void v2E(); virtual void v2F();
  virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33();
  virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37();
  virtual void v38(); virtual void v39(); virtual void v3A(); virtual void v3B();
  virtual void v3C(); virtual void v3D(); virtual void v3E(); virtual void v3F();
  virtual void v40(); virtual void v41();
  virtual bool v42();
  void vf30();
};

struct MoverAI : Encounter {
  char pad_4[0xb0];
  bool field_b4;
  char pad_b5[0x123];
  Ptr1d8* field_1d8;
  void vf30();
};

// FUNCTION: 005bdaf0
void MoverAI::vf30() {
  Encounter::vf30();
  if (v42()) {
    field_1d8->s1();
    return;
  }
  if (field_b4) {
    field_1d8->s1();
  }
}
