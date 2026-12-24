// STATUS: MATCH
// DOES: [AI] Takes over a newer or stronger sound into the note about a threat.
// NAME: gaia::Threat::MergeSound
struct Handle {
  void* Get();
};

struct Mat3x4 {
  char pad_0[0x30];
  void CopyFromBlock(void* src);
};

struct Threat {
  char pad_0[0x14];
  Handle field_14;
  char pad_15[0x80 - 0x15];
  Mat3x4 field_80;
  Mat3x4 field_b0;
  Mat3x4 field_e0;
  Mat3x4 field_110;
  unsigned int field_140;
  unsigned int field_144;
  char pad_148[0x441 - 0x148];
  char flags_441[8];
  char pad_449[0x458 - 0x449];
  float field_458;
  float field_45c;
  char pad_460[0x46c - 0x460];
  int field_46c;
  char pad_470[0x478 - 0x470];
  double field_478;
  char pad_480[0x490 - 0x480];
  char flags_490[4];
  char pad_494[0x4a8 - 0x494];
  double field_4a8;
  int field_4b0;
  char pad_4b4[0x4cc - 0x4b4];
  char flags_4cc[2];

  void vf08(Threat* src);
};

// FUNCTION: 005d1630
void Threat::vf08(Threat* src) {
  if (src != 0) {
    void* v = field_14.Get();
    if (src->field_45c > field_45c) {
      field_45c = src->field_45c;
    }
    if (src->flags_441[3] != 0) {
      flags_441[3] = 1;
      field_4a8 = *(double*)((char*)v + 0x30);
    }
    field_144 = src->field_144;
    field_140 = src->field_140;
    field_e0.CopyFromBlock(&src->field_e0);
    field_80.CopyFromBlock(&src->field_80);
    field_110.CopyFromBlock(&src->field_110);
    field_b0.CopyFromBlock(&src->field_b0);
    field_478 = *(double*)((char*)v + 0x30);
    field_46c = src->field_46c;
    flags_4cc[1] = 1;
    if (field_46c == 5) {
      field_458 = field_45c;
      if (field_4b0 < 3) {
        return;
      }
      flags_490[2] = 0;
      return;
    }
  }
  field_458 = field_45c;
  return;
}
