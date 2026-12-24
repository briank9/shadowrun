// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// DOES: [Magic] Loads the settings of the Resurrection magic (number 6) from the game data.
// NAME: sr::Resurrection::Model::Load
// sr::ResurrectionModel::vf01: base vf01 then version-gated field Xfer (stream vtable slot 6).
struct Stream {
  virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5();
  virtual void Xfer(void* p, int n);
};
extern unsigned int DAT_01957c78;
struct Ctx { char pad_0[0xc]; int field_c; };
struct TableFinder { unsigned int FindIndexBinary(unsigned int* key, unsigned int tbl); };
struct MagicModel { void vf01(Stream* s, unsigned int idx, Ctx* c); };
void __cdecl Stream_XferRef(Stream* s, void* p);

inline unsigned int Find(unsigned int* k, unsigned int t) { TableFinder tf; return tf.FindIndexBinary(k, t); }
struct ResurrectionModel {
  void vf01(Stream* param_2, unsigned int* param_3, Ctx* param_4);
};
#define F(o) ((char*)this + (o))

// FUNCTION: 007de980
void ResurrectionModel::vf01(Stream* s, unsigned int* ver, Ctx* c) {
  ((MagicModel*)this)->vf01(s, Find(ver, DAT_01957c78), c);
  if (c->field_c <= 0) {
    {
      int dummy;
      if ((*ver & 0xfff00000) < 0x300000u) s->Xfer(&dummy, 4);
      if ((*ver & 0xfff00000) < 0x800000u) s->Xfer(&dummy, 4);
    }
    s->Xfer(F(0x138), 4);
    s->Xfer(F(0x140), 4);
    if ((*ver & 0xfff00000) < 0x400000u) s->Xfer(F(0x90), 4);
    s->Xfer(F(0xf8), 8);
    s->Xfer(F(0x100), 8);
    s->Xfer(F(0x108), 8);
    s->Xfer(F(0x14c), 4);
    s->Xfer(F(0x15c), 0xc);
    s->Xfer(F(0x168), 4);
    s->Xfer(F(0x16c), 8);
    s->Xfer(F(0x174), 8);
    s->Xfer(F(0x17c), 8);
    s->Xfer(F(0x150), 4);
    s->Xfer(F(0x154), 4);
    s->Xfer(F(0x18c), 4);
    s->Xfer(F(0x190), 4);
    s->Xfer(F(0x184), 8);
    s->Xfer(F(0x158), 4);
    s->Xfer(F(0x148), 4);
    s->Xfer(F(0x198), 8);
    if ((*ver & 0xfff00000) >= 0x300000u) s->Xfer(F(0x110), 8);
    if ((*ver & 0xfff00000) >= 0x900000u) s->Xfer(F(0x120), 8);
    if ((*ver & 0xfff00000) >= 0xa00000u) s->Xfer(F(0x13c), 4);
    if ((*ver & 0xfff00000) >= 0xd00000u) {
      Stream_XferRef(s, F(0x130));
      Stream_XferRef(s, F(0x134));
      s->Xfer(F(0x128), 8);
    }
    if ((*ver & 0xfff00000) >= 0x1000000u) s->Xfer(F(0x118), 8);
  }
}
