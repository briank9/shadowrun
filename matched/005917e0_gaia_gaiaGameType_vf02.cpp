// STATUS: MATCH
// DOES: [Files] Saves a game type with the ids of its bot names, texts and encounters.
// NAME: gaia::gaiaGameType::Save
// gaia::gaiaGameType::vf02: base serialize, then (old data version) raw field serialization.
struct Stream {
  virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
  virtual void s4(); virtual void s5(); virtual void s6();
  virtual void Serialize(void* p, int size);
};
struct Info {
  char pad_0[0xc];
  int version;
};
namespace Adept {
struct GameTypeRounds {
  void vf02(Stream* s, Info* info);
};
}
namespace gaia {
struct gaiaGameType : Adept::GameTypeRounds {
  char pad_0[0x100];
  char f_100;
  char pad_101[0x108 - 0x101];
  __int64 f_108;
  __int64 f_110;
  char pad_118[0x120 - 0x118];
  __int64 f_120;
  char pad_128[0x130 - 0x128];
  __int64 f_130;
  char pad_138[0x140 - 0x138];
  __int64 f_140;
  int f_148;
  void vf02(Stream* s, Info* info);
};
// FUNCTION: 005917e0
void gaiaGameType::vf02(Stream* s, Info* info) {
  Adept::GameTypeRounds::vf02(s, info);
  if (info->version <= 0) {
    s->Serialize(&f_108, 8);
    s->Serialize(&f_110, 8);
    s->Serialize(&f_120, 8);
    s->Serialize(&f_130, 8);
    s->Serialize(&f_140, 8);
    s->Serialize(&f_100, 1);
    s->Serialize(&f_148, 4);
  }
}
}
