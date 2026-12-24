// STATUS: MATCH
// DOES: [Map] Loads the data of a map for the extraction mode.
// NAME: sr::srMissionExtraction::Load
struct Stream {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5();
  virtual void Read(void* dst, int n);
};
struct Header { char pad_0[0xc]; int version; };
struct Finder { int Table_FindIndexBinary(unsigned* key, void* table); };
extern void* DAT_01959e10;
extern void* DAT_01279cbc;
void* Serial_CreateObjectFromClass(Stream* s, Header* h, int n, void* cls);
void* Gaia_CreateAreaOfOperation(int n);

namespace sr {
struct srMission {
  void vf01(Stream* s, int id, Header* h);
  char pad_0[0x200];
};
struct srMissionExtraction : srMission {
  char field_200[8];
  char field_208[8];
  char field_210[8];
  char field_218[8];
  char field_220[8];
  char field_228[8];
  char pad_230[0x30];
  char field_260[0xc];
  char field_26c[0xc];
  char field_278[8];
  void* field_280;
  void* field_284;
  void* field_288;
  char field_28c[0xc];
  void vf01(Stream* s, unsigned* id, Header* h);
};

// FUNCTION: 008b4490
void srMissionExtraction::vf01(Stream* s, unsigned* id, Header* h) {
  Finder f;
  srMission::vf01(s, f.Table_FindIndexBinary(id, DAT_01959e10), h);
  if (h->version <= 0) {
    s->Read(field_278, 8);
    field_280 = Serial_CreateObjectFromClass(s, h, 4, DAT_01279cbc);
    field_284 = Serial_CreateObjectFromClass(s, h, 4, DAT_01279cbc);
    s->Read(field_28c, 0xc);
    if ((*id & 0xfff00000) >= 0xc00000)
      field_288 = Serial_CreateObjectFromClass(s, h, 4, DAT_01279cbc);
    else
      field_288 = Gaia_CreateAreaOfOperation(4);
    if ((*id & 0xfff00000) >= 0x1200000) {
      s->Read(field_200, 8);
      s->Read(field_210, 8);
      s->Read(field_220, 8);
      s->Read(field_260, 0xc);
      s->Read(field_208, 8);
      s->Read(field_218, 8);
      s->Read(field_228, 8);
      s->Read(field_26c, 0xc);
    }
  }
}
}
