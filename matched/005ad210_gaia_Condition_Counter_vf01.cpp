// STATUS: MATCH
// DOES: [Game logic] Loads the settings of the mission script condition that compares two values.
// NAME: gaia::Condition_Counter::Load
struct Stream {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5();
  virtual void Read(void* dst, int n);
};
struct Header { char pad_0[0xc]; int version; };
struct Finder { int Table_FindIndexBinary(int key, void* table); };
extern void* g_1279d44;
void __cdecl Stream_ReadWStringTemp(Stream* s, void* dst);

namespace gaia {
struct Condition {
  void vf01(Stream* s, int id, Header* h);
  char pad_0[0x68];
};
struct Condition_Counter : Condition {
  int first, second;
  char nameA[0x2c], nameB[0x2c];
  void vf01(Stream* s, int id, Header* h);
};

// FUNCTION: 005ad210
void Condition_Counter::vf01(Stream* s, int id, Header* h) {
  Finder f;
  Condition::vf01(s, f.Table_FindIndexBinary(id, g_1279d44), h);
  if (h->version <= 0) {
    Stream_ReadWStringTemp(s, nameA);
    s->Read(&first, 4);
    Stream_ReadWStringTemp(s, nameB);
    s->Read(&second, 4);
  }
}
}
