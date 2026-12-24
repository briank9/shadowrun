// STATUS: MATCH
// DOES: [Magic] Loads the settings of the Summon magic (number 0) from the game data.
// NAME: sr::Minion::Model::Load
struct Stream {
  virtual void s0();
  virtual void s1();
  virtual void s2();
  virtual void s3();
  virtual void s4();
  virtual void s5();
  virtual void Xfer(void* p, int n);
};

extern unsigned int DAT_01957cac;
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
struct Pair { int a; int b; };

inline unsigned Find(unsigned* k, unsigned t) { TableFinder tf; return tf.FindIndexBinary(k, t); }
struct MinionModel {
  char base_[0xf8];
  Pair field_f8;
  Pair field_100;
  int field_108;
  int field_10c[3];
  int field_118[2];
  int field_120[2];
  int field_128[2];
  void vf01(Stream* param_2, unsigned int* param_3, Ctx* param_4);
};

// FUNCTION: 007e39b0
void MinionModel::vf01(Stream* param_2, unsigned int* param_3, Ctx* param_4) {
  ((MagicModel*)this)->vf01(param_2, Find(param_3, DAT_01957cac), param_4);
  if (param_4->field_c <= 0) {
    Pair* p = &field_f8;
    param_2->Xfer(p, 8);
    if ((*param_3 & 0xfff00000) >= 0x700000u) {
      param_2->Xfer(&field_100, 8);
    } else {
      field_100.a = p->a;
      field_100.b = p->b;
    }
    if ((*param_3 & 0xfff00000) < 0x300000u) {
      int dummy;
      param_2->Xfer(&dummy, 4);
    }
    if ((*param_3 & 0xfff00000) >= 0x300000u) {
      param_2->Xfer(field_118, 8);
    }
    if ((*param_3 & 0xfff00000) >= 0x700000u) {
      param_2->Xfer(&field_108, 4);
      param_2->Xfer(field_10c, 0xc);
      param_2->Xfer(field_120, 8);
      param_2->Xfer(field_128, 8);
    }
  }
}
