// STATUS: MATCH
// DOES: [Effects] Loads the settings of the mission script action for effects.
// NAME: sr::Action_Effect::Load
// sr::Action_Effect::vf01: base load with the effect-table index, then (old data version) read the effect fields.
struct Stream {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5();
  virtual void Read(void* dst, int n);
};
struct Header { char pad_0[0xc]; int version; };
struct Finder { int Table_FindIndexBinary(unsigned* key, void* table); };
extern void* DAT_01959640;
void Obj_ReleaseVirtualPtr(Stream* s, void* p);
void Wrap_ReleasePairReturnFirst(Stream* s, void* p);
void Stream_ReadWString(Stream* s, void* p);

struct Action {
  void vf01(Stream* s, int id, Header* h);
  char pad_0[0x58];
};
struct Action_Effect : Action {
  int field_58[2];       // +0x58
  int field_60;          // +0x60
  char field_64[0x2c];   // +0x64
  char field_90;         // +0x90
  int field_94;          // +0x94
  char field_98;         // +0x98
  char field_99;         // +0x99
  char pad_9a[0xa];
  int field_a4;          // +0xa4
  void vf01(Stream* s, unsigned* id, Header* h);
};

inline int Find(unsigned* id) { Finder f; return f.Table_FindIndexBinary(id, DAT_01959640); }
// FUNCTION: 008292f0
void Action_Effect::vf01(Stream* s, unsigned* id, Header* h) {
  Action::vf01(s, Find(id), h);
  if (h->version <= 0) {
    if ((*id & 0xfff00000) < 0x200000)
      field_a4 = 0;
    else
      s->Read(&field_a4, 4);
    s->Read(&field_58, 8);
    Obj_ReleaseVirtualPtr(s, &field_60);
    Wrap_ReleasePairReturnFirst(s, &field_64);
    s->Read(&field_90, 1);
    Stream_ReadWString(s, &field_94);
    s->Read(&field_98, 1);
    s->Read(&field_99, 1);
  }
}
