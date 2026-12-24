// STATUS: MATCH
// DOES: [Bots] Loads an entry of a difficulty level: two numbers and two marks.
// NAME: Adept::DifficultyEntry::Load
// Adept::DifficultyEntry::vf01: look key up in the global table (empty helper in a dead arg slot), base vf01
// with (stream, index, info), then (old data version) stream +0x0c (8), +0x14 (1), +0x15 (1) through slot 6.
extern int g_table;                                    // DAT_0127964c
struct Finder { int Find(int key, int table); };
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
struct DifficultyEntry : Base {
  char pad_0[0xc];
  char f0c[8];                                         // +0x0c
  char f14, f15;                                       // +0x14
  void vf01(Stream* s, int key, Info* info);
};

// FUNCTION: 0052e720
void DifficultyEntry::vf01(Stream* s, int key, Info* info) {
  Finder f;
  Base::vf01(s, f.Find(key, g_table), info);
  if (info->version <= 0)
  {
    s->Serialize(f0c, 8);
    s->Serialize(&f14, 1);
    s->Serialize(&f15, 1);
  }
}
