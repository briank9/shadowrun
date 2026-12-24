// STATUS: MATCH
// DOES: [Magic] Saves the settings of the Teleport magic (number 1).
// NAME: sr::Teleport::Model::Save
struct Stream {
  virtual void s00();
  virtual void s01();
  virtual void s02();
  virtual void s03();
  virtual void s04();
  virtual void s05();
  virtual void s06();
  virtual void Serialize(void* p, int n);   // +0x1c
};
struct Info { int pad[3]; int ver; };
void Archive_ReadWriteQword(Stream* s, void* p);
void Serialize_WriteRecords0xC(Stream* s, void* p);
namespace sr {
struct MagicModel { void vf02(Stream* s, Info* i); };
struct TeleportModel : MagicModel {
  char d[0x188];
  void vf02(Stream* s, Info* i);
};
// FUNCTION: 007e3310
void TeleportModel::vf02(Stream* s, Info* i) {
  MagicModel::vf02(s, i);
  if (i->ver <= 0) {
    s->Serialize(d + 0x110, 4);
    s->Serialize(d + 0x11c, 4);
    s->Serialize(d + 0x118, 4);
    s->Serialize(d + 0x114, 4);
    s->Serialize(d + 0x120, 4);
    s->Serialize(d + 0x124, 4);
    s->Serialize(d + 0x128, 8);
    s->Serialize(d + 0x130, 8);
    s->Serialize(d + 0x138, 8);
    s->Serialize(d + 0xf8, 8);
    s->Serialize(d + 0x100, 8);
    s->Serialize(d + 0x148, 4);
    s->Serialize(d + 0x14c, 8);
    s->Serialize(d + 0x140, 8);
    s->Serialize(d + 0x184, 1);
    Archive_ReadWriteQword(s, d + 0x154);
    Archive_ReadWriteQword(s, d + 0x15c);
    Serialize_WriteRecords0xC(s, d + 0x164);
    s->Serialize(d + 0x16c, 0xc);
    s->Serialize(d + 0x178, 0xc);
  }
}
}
