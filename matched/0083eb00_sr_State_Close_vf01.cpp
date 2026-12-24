// STATUS: MATCH
// DOES: [AI] Loads the settings of the bot behaviour "close in on the target".
// NAME: sr::State_Close::Load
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

namespace gaia {
struct State {
  char pad[0x40];
  void vf01(Stream *s, const Id &id, Header *h);
};
}
namespace sr {
struct State_Close : gaia::State {
  int field40, field44;
  void vf01(Stream *s, const Id &id, Header *h);
};

// FUNCTION: 0083eb00
void State_Close::vf01(Stream *s, const Id &id, Header *h) {
  gaia::State::vf01(s, Id(id, g_table), h);
  if (h->version <= 0 && (id.value & 0xfff00000) >= 0x200000) {
    s->Read(&field40, 4);
    s->Read(&field44, 4);
  }
}
}
