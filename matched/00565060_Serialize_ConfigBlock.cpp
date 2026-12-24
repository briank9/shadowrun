// STATUS: MATCH
// DOES: [Loading] Loads the common part of a drawable shape.
// NAME: Elemental::Primitive::Load
// Config block vf01: base load with the index from the global table, then (record count <= 0) raw field reads.
extern int g_cfg_table;                                // DAT_01279b18

struct Stream {
  virtual void s0();
  virtual void s1();
  virtual void s2();
  virtual void s3();
  virtual void s4();
  virtual void s5();
  virtual Stream* Read(void* dst, unsigned n);         // slot 6 (+0x18)
};

struct Rec {
  char pad_0[0xc];
  int count;                                           // +0x0c
};

struct BinTable {
  int FindIndexBinary(unsigned* key, int table);       // Table_FindIndexBinary (0x48dec0)
};

struct Base {
  void WriteIdField(Stream* s, int idx, Rec* r);       // 0x577970
};

struct ConfigBlock : Base {
  char pad_0[0x70];
  char v70[0x10];
  char v80[0x10];
  char v90[0x10];
  char va0[0x10];
  char pad_b0[0x10];
  int vc0;
  int vc4;
  int vc8;
  char vcc;
  char vcd;
  char pad_ce[2];
  int vd0;
  int pad_d4;
  __int64 vd8;
  void Load(Stream* s, unsigned* key, Rec* r);
};

// FUNCTION: 00565060
void ConfigBlock::Load(Stream* s, unsigned* key, Rec* r) {
  BinTable t;
  WriteIdField(s, t.FindIndexBinary(key, g_cfg_table), r);
  if (r->count <= 0) {
    s->Read(&vd8, 8);
    s->Read(&vd0, 4)->Read(&vcc, 1)->Read(&vcd, 1);
    s->Read(v70, 0x10);
    s->Read(v80, 0x10);
    s->Read(v90, 0x10);
    s->Read(&vc0, 4);
    s->Read(&vc4, 4);
    s->Read(va0, 0x10);
    s->Read(&vc8, 4);
  }
}
