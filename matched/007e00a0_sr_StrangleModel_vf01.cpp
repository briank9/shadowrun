// STATUS: MATCH
// DOES: [Magic] Loads the settings of the Strangle magic (number 3) from the game data.
// NAME: sr::Strangle::Model::Load
struct Stream {
  virtual void s0();
  virtual void s1();
  virtual void s2();
  virtual void s3();
  virtual void s4();
  virtual void s5();
  virtual void Xfer(void* p, int n);
};

extern unsigned int DAT_01957c84;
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
struct Vec8 { void* a; void* b; };
Stream* Vec_Resize8Byte(Stream* s, Vec8* v);

struct StrangleModel {
  char base_[0xf8];
  Vec8 field_f8;
  int field_100;
  int field_104;
  int field_108;
  int field_10c;
  int field_110;
  int field_114[2];
  int field_11c;
  int field_120;
  void vf01(Stream* param_2, unsigned int* param_3, Ctx* param_4);
};

// FUNCTION: 007e00a0
void StrangleModel::vf01(Stream* param_2, unsigned int* param_3, Ctx* param_4) {
  TableFinder tf;
  ((MagicModel*)this)->vf01(param_2, tf.FindIndexBinary(param_3, DAT_01957c84), param_4);
  if (param_4->field_c <= 0) {
    Vec_Resize8Byte(param_2, &field_f8);
    param_2->Xfer(&field_100, 4);
    param_2->Xfer(&field_108, 4);
    param_2->Xfer(&field_10c, 4);
    param_2->Xfer(&field_110, 4);
    param_2->Xfer(&field_11c, 4);
    param_2->Xfer(&field_104, 4);
    param_2->Xfer(&field_120, 4);
    param_2->Xfer(field_114, 8);
  }
}
