// STATUS: MATCH
// DOES: [AI] Loads the order "use magic" for a character.
// NAME: sr::MagicObeyCommand::Load
// Adept::IKSite::vf01: two chained table lookups (empty helpers in a dead arg slot: key in the first table, the
// result in the second), then base vf01 with (stream, index, info).
extern int g_table1;                                   // DAT_0127940c
extern int g_table2;                                   // DAT_01279408
struct Finder { int Find(int key, int table); };
inline int Lookup(int key, int table) { Finder f; return f.Find(key, table); }
struct Stream {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5();
  virtual void Serialize(void* p, int size);
};
struct Info {
  char pad_0[0xc];
  int version;                                         // +0x0c
};

struct Base {
  void vf01(Stream* s, int idx, Info* info);
};
struct IKSite : Base {
  void vf01(Stream* s, int key, Info* info);
};

// FUNCTION: 00832a20
void IKSite::vf01(Stream* s, int key, Info* info) {
  Finder f;
  int k = f.Find(key, g_table1);
  Base::vf01(s, Lookup(k, g_table2), info);
}
