// STATUS: MATCH twin of 00525630
// DOES: [Loading] Loads the AI settings of a map.
// NAME: gaia::gaiaMapProperties::Load
struct Table;
extern Table* DAT_01279c2c;
struct Id { unsigned v; Id(const Id& src, Table* t); };   // 0x0048dec0
struct Stream;
struct Ctx { char pad_0[0xc]; int count; };
struct Sub { void Load(Stream* s, const Id& id); };   // 0x58b040
namespace gaia {
struct Base {
  virtual void vf00();
  virtual void vf01(Stream* s, const Id& id, Ctx* c);
  int field_4;
};
struct gaiaMapProperties : Base {
  int pad8;
  Sub sub;   // +0xc
  virtual void vf01(Stream* s, const Id& id, Ctx* c);
};
// FUNCTION: 0058b500
void gaiaMapProperties::vf01(Stream* s, const Id& id, Ctx* c)
{
  Base::vf01(s, Id(id, DAT_01279c2c), c);
  if (c->count <= 0)
    sub.Load(s, id);
}
}
