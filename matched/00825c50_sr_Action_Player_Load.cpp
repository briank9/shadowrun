// STATUS: MATCH
// DOES: [Player] Loads the settings of the mission script action for players and characters.
// NAME: sr::Action_Player::Load
// sr::Action_Player::Load: serialization. Maps the type id through the binary table, runs gaia::Action::vf01,
// then for old records reads the fields; resolves the slot key into a Ref and assigns it.
struct Stream {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5();
  virtual void Read(void* dst, int n);
};
struct Header { char pad_0[0xc]; int version; };
struct Finder { int d; int Table_FindIndexBinary(unsigned* key, void* table); };
struct Slot { unsigned a; unsigned b; };
struct Ref {
  void* p;
  ~Ref();   // 0x489250
};
extern void* DAT_01959628;
extern Slot DAT_01277b08;
Ref Table_GetEntryOrThrow(const Slot& key, Header* h);   // 0x49d430
void Slot_Assign(Slot* dst, const Ref& r);              // 0x48a0c0
void __cdecl Stream_ReadWStringTemp(Stream* s, void* dst);

namespace gaia {
struct Action {
  void vf01(Stream* s, int id, Header* h);
  char pad_0[0x58];
};
}
namespace sr {
struct Action_Player : gaia::Action {
  int field_58;
  int pad_5c;
  Slot field_60;
  int field_68;
  int field_6c;
  int wstr_70;
  void Load(Stream* s, unsigned* id, Header* h);
};

// FUNCTION: 00825c50
void Action_Player::Load(Stream* s, unsigned* id, Header* h) {
  Finder f;
  gaia::Action::vf01(s, f.Table_FindIndexBinary(id, DAT_01959628), h);
  if (h->version <= 0) {
    s->Read(&field_58, 4);
    s->Read(&field_60, 8);
    s->Read(&field_6c, 4);
    s->Read(&field_68, 4);
    Slot& k = field_60;
    if (k.a != DAT_01277b08.a || k.b != DAT_01277b08.b) {
      Ref r = Table_GetEntryOrThrow(field_60, h);
      if (r.p != 0)
        Slot_Assign(&field_60, r);
    }
    if ((*id & 0xfff00000) >= 0x200000)
      Stream_ReadWStringTemp(s, &wstr_70);
  }
}
}
