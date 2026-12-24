// STATUS: MATCH
// DOES: [AI] Loads the order "walk to a place" for a character.
// NAME: sr::MoveToObeyCommand::Load
// sr::MoveToObeyCommand::vf01: two chained table lookups (empty helpers in dead arg slots), base vf01 with
// (stream, index, info), then for old versions: skip/read a 12-byte value (old key format) or the +0x10 member,
// and the +0x3c byte.
extern int g_table1;                                   // DAT_01959694
extern int g_table2;                                   // DAT_0195968c
struct Finder { int Find(unsigned* key, int table); };
struct Finder2 { int Find(int key, int table); };
inline int Lookup(int key, int table) { Finder2 f; return f.Find(key, table); }
struct Stream {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5();
  virtual void Serialize(void* p, int size);
};
struct Info {
  char pad_0[0xc];
  int version;                                         // +0x0c
};
struct Vec3 { float x, y, z; };
void* Wrap_ReleasePairReturnFirst(Stream* s, void* p);   // 0x5f5a00

struct Base {
  void vf01(Stream* s, int idx, Info* info);
};
namespace sr {
struct MoveToObeyCommand : Base {
  char pad_0[0x10];
  char f10[0x2c];                                      // +0x10
  char f3c;                                            // +0x3c
  void vf01(Stream* s, unsigned* key, Info* info);
};
}

// FUNCTION: 00833130
void sr::MoveToObeyCommand::vf01(Stream* s, unsigned* key, Info* info) {
  Finder f;
  int k = f.Find(key, g_table1);
  Base::vf01(s, Lookup(k, g_table2), info);
  if (info->version <= 0) {
    if ((*key & 0xfff00000) < 0x100000) {
      Vec3 old;
      s->Serialize(&old, 0xc);
    } else {
      Wrap_ReleasePairReturnFirst(s, f10);
    }
    s->Serialize(&f3c, 1);
  }
}
