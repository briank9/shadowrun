// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// DOES: [Magic] Loads the settings of the Smoke magic (number 4) from the game data.
// NAME: sr::Ghost::Model::Load
// sr::GhostModel::vf01: calls the base class vf01, then streams per-field data through the stream object's
// virtual Xfer (slot 6), gated on bits of *param_3 (mask 0xfff00000) and creating cache entries at the end.
// FUNCTION: 007df580

struct Stream {
  virtual void s0();
  virtual void s1();
  virtual void s2();
  virtual void s3();
  virtual void s4();
  virtual void s5();
  virtual void Xfer(void* p, int n);
};

extern unsigned int DAT_01957c80;
struct Ctx {
  char pad_0[0xc];
  int field_c;
};

struct TableFinder {
  unsigned int FindIndexBinary(unsigned int* key, unsigned int tbl);
};
struct MagicModel {
  void vf01(Stream* s, unsigned int idx, Ctx* c);
};
void __cdecl Cache_FindOrCreatePush(void* p, int zero, void* owner, void* slot, void* fn, void* arg);
void __cdecl Connect_ParamErrorBase_ctor_dtor();

struct GhostModel {
  char base_[0xf8];
  int field_f8;
  int field_fc;
  int field_100;
  int field_104;
  int field_108[3];
  int field_114;
  int field_118;
  int field_11c;
  int field_120[3];
  int field_12c;
  int field_130;
  int field_134;
  unsigned __int64 field_138;
  unsigned __int64 field_140;
  unsigned __int64 field_148;
  int field_150;
  int field_154;
  int field_158;
  int field_15c;
  int vec4_160[4];
  int vec4_170[4];
  void vf01(Stream* param_2, unsigned int* param_3, Ctx* param_4);
};

// FUNCTION: 007df580
void GhostModel::vf01(Stream* param_2, unsigned int* param_3, Ctx* param_4) {
  TableFinder tf;
  ((MagicModel*)this)->vf01(param_2, tf.FindIndexBinary(param_3, DAT_01957c80), param_4);
  if (param_4->field_c <= 0) {
    if ((*param_3 & 0xfff00000) >= 0x600000u) {
      param_2->Xfer(&field_f8, 4);
    }
    if ((*param_3 & 0xfff00000) >= 0xa00000u) {
      param_2->Xfer(&field_fc, 4);
      param_2->Xfer(&field_104, 4);
      param_2->Xfer(&field_100, 4);
      for (int i = 0; i < 3; i++) {
        param_2->Xfer(&field_108[i], 4);
      }
      param_2->Xfer(&field_114, 4);
      param_2->Xfer(&field_11c, 4);
      param_2->Xfer(&field_118, 4);
      for (int i = 0; i < 3; i++) {
        param_2->Xfer(&field_120[i], 4);
      }
    }
    if ((*param_3 & 0xfff00000) >= 0xc00000u) {
      unsigned __int64* p1 = &field_138;
      param_2->Xfer(p1, 8);
      unsigned __int64* p2 = &field_140;
      param_2->Xfer(p2, 8);
      param_2->Xfer(&field_148, 8);
      param_2->Xfer(&field_150, 4);
      param_2->Xfer(&field_154, 4);
      param_2->Xfer(&field_158, 4);
      param_2->Xfer(vec4_160, 0x10);
      param_2->Xfer(vec4_170, 0x10);
      if (*p1 != 0) {
        Cache_FindOrCreatePush(p1, 0, this, &field_12c, (void*)Connect_ParamErrorBase_ctor_dtor, (char*)this + 0x2c);
      }
      if (*p2 != 0) {
        Cache_FindOrCreatePush(p2, 0, this, &field_130, (void*)Connect_ParamErrorBase_ctor_dtor, (char*)this + 0x2c);
      }
      if (field_148 != 0) {
        Cache_FindOrCreatePush(&field_148, 0, this, &field_134, (void*)Connect_ParamErrorBase_ctor_dtor, (char*)this + 0x2c);
      }
    }
  }
}
