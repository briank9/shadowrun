// STATUS: MATCH
// DOES: [Map] Loads the data of a map for the capture the flag mode.
// NAME: sr::srMissionCTF::Load
// sr::srMissionCTF::vf01: serialization. Maps the type id through the binary table, runs srMission::vf01,
// then for old records reads fields and creates two serial objects (the second depends on the id version).
struct Stream {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5();
  virtual void Read(void* dst, int n);
};
struct Header { char pad_0[0xc]; int version; };
struct Finder { int Table_FindIndexBinary(unsigned* key, void* table); };
extern void* DAT_01959e14;
extern void* DAT_01279cbc;
void* Serial_CreateObjectFromClass(Stream* s, Header* h, int n, void* cls);
void* Gaia_CreateAreaOfOperation(int n);

namespace sr {
struct srMission {
  void vf01(Stream* s, int id, Header* h);
  char pad_0[0x200];
};
struct srMissionCTF : srMission {
  char field_200[8];
  char field_208[8];
  char field_210[8];
  char pad_218[0x18];
  char field_230[0x10];
  char field_240[8];
  void* field_248;
  void* field_24c;
  char field_250[0xc];
  void vf01(Stream* s, unsigned* id, Header* h);
};

// FUNCTION: 008b57b0
void srMissionCTF::vf01(Stream* s, unsigned* id, Header* h) {
  Finder f;
  srMission::vf01(s, f.Table_FindIndexBinary(id, DAT_01959e14), h);
  if (h->version <= 0) {
    s->Read(field_240, 8);
    s->Read(field_250, 0xc);
    field_248 = Serial_CreateObjectFromClass(s, h, 4, DAT_01279cbc);
    if ((*id & 0xfff00000) >= 0xe00000)
      field_24c = Serial_CreateObjectFromClass(s, h, 4, DAT_01279cbc);
    else
      field_24c = Gaia_CreateAreaOfOperation(4);
    if ((*id & 0xfff00000) >= 0x1400000) {
      s->Read(field_200, 8);
      s->Read(field_208, 8);
      s->Read(field_210, 8);
      s->Read(field_230, 0xc);
    }
  }
}
}
