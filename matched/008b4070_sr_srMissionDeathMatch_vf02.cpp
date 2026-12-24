// STATUS: MATCH
// DOES: [Map] Saves the data of a map for the deathmatch mode.
// NAME: sr::srMissionDeathMatch::Save
struct Stream {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5(); virtual void v6();
  virtual void Serialize(void* p, int size);
};
struct Info { char pad_0[0xc]; int version; };
namespace sr {
struct srMission {
  char pad_0[0x200];
  void vf02(Stream* s, Info* info);
};
struct srMissionDeathMatch : srMission {
  char f_200[8];
  char f_208[12];
  void vf02(Stream* s, Info* info);
};
}
// FUNCTION: 008b4070
void sr::srMissionDeathMatch::vf02(Stream* s, Info* info)
{
  srMission::vf02(s, info);
  if (info->version <= 0) {
    s->Serialize(f_200, 8);
    s->Serialize(f_208, 12);
  }
}