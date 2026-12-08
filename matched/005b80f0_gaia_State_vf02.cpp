// STATUS: 78.3% ar lands in esi, this in edi (original: ar edi, this esi); same ar/this use counts as the matched Action_Misc sibling
struct Archive {
  virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
  virtual void s4(); virtual void s5(); virtual void s6();
  virtual void Write(void* p, unsigned int n);
};
struct Info {
  char pad_0[0xc];
  int version;                                         // +0x0c
};

void __stdcall Serialize_WriteSizeWord(Archive* ar, Info* info);
void Archive_WriteWString(Archive* ar, void* s);

struct State {
  char pad_0[0x1c];
  int field_1c;                                        // +0x1c
  char pad_20[0x30 - 0x20];
  int field_30;                                        // +0x30
  void vf02(Archive* ar, Info* info);
};

// FUNCTION: 005b80f0
void State::vf02(Archive* ar, Info* info) {
  Serialize_WriteSizeWord(ar, info);
  if (info->version <= 0) {
    Archive_WriteWString(ar, &field_1c);
    ar->Write(&field_30, 4);
  }
}
