// STATUS: MATCH
// DOES: [Loading] Loads the settings of a world: the ids of the files with constants and of the AI of the world.
// NAME: gaia::gaiaWorld::Model::Load
struct Stream {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05();
  virtual void Read(void *dst, int n);
};
struct Header { char pad[0xc]; int version; };
struct Table;
struct Id {
  unsigned value;
  Id(const Id &, Table *);
};
extern Table *g_table;

namespace Havok {
struct WorldModel {
  char pad[0x78];
  void vf01(Stream *s, const Id &id, Header *h);
};
}
namespace gaia {
struct gaiaWorldModel : Havok::WorldModel {
  __int64 field78, field80, field88;
  void vf01(Stream *s, const Id &id, Header *h);
};

// FUNCTION: 0058a980
void gaiaWorldModel::vf01(Stream *s, const Id &id, Header *h) {
  Havok::WorldModel::vf01(s, Id(id, g_table), h);
  if (h->version <= 0) {
    s->Read(&field78, 8);
    s->Read(&field80, 8);
    s->Read(&field88, 8);
  }
}
}
