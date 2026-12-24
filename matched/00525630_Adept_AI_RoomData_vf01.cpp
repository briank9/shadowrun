// STATUS: MATCH
// DOES: [AI] Loads an AI room.
// NAME: Adept::AI_RoomData::Load
struct Table;
extern Table* DAT_012793ec;
struct Id { unsigned v; Id(const Id& src, Table* t); };   // 0x0048dec0
struct Stream;
struct Ctx { char pad_0[0xc]; int count; };
struct Sub { void Load(Stream* s, const Id& id); };   // 0x522e00
namespace Adept {
struct Base {
  virtual void vf00();
  virtual void vf01(Stream* s, const Id& id, Ctx* c);
  int field_4;
};
struct AI_RoomData : Base {
  int pad8;
  Sub sub;   // +0xc
  virtual void vf01(Stream* s, const Id& id, Ctx* c);
};
// FUNCTION: 00525630
void AI_RoomData::vf01(Stream* s, const Id& id, Ctx* c)
{
  Base::vf01(s, Id(id, DAT_012793ec), c);
  if (c->count <= 0)
    sub.Load(s, id);
}
}
