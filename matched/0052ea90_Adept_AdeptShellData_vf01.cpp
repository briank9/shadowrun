// STATUS: MATCH
// DOES: [Menus] Loads the basic data of the menus and skips values of old versions.
// NAME: Adept::AdeptShellData::Load
// Adept::AdeptShellData::vf01: base load with the index from the global table, then (old versions only) five
// obsolete 8-byte values read into a scratch local and dropped.
extern int g_shell_table;                              // DAT_01279650

struct Stream {
  virtual void s0();
  virtual void s1();
  virtual void s2();
  virtual void s3();
  virtual void s4();
  virtual void s5();
  virtual void Read(void* dst, unsigned n);            // slot 6 (+0x18)
};

struct Rec {
  char pad_0[0xc];
  int count;                                           // +0x0c
};

struct BinTable {
  int FindIndexBinary(unsigned* key, int table);       // Table_FindIndexBinary (0x48dec0)
};

struct Resource {
  void LoadStreamPos(Stream* s, int idx, Rec* r);      // Resource_LoadStreamPos (0x49b0e0)
};

struct AdeptShellData : Resource {
  void Load(Stream* s, unsigned* key, Rec* r);
};

// FUNCTION: 0052ea90
void AdeptShellData::Load(Stream* s, unsigned* key, Rec* r) {
  BinTable t;
  LoadStreamPos(s, t.FindIndexBinary(key, g_shell_table), r);
  if (r->count <= 0 && (*key & 0xfff00000) < 0x100000) {
    unsigned __int64 tmp = 0;
    s->Read(&tmp, 8);
    s->Read(&tmp, 8);
    s->Read(&tmp, 8);
    s->Read(&tmp, 8);
    s->Read(&tmp, 8);
  }
}
