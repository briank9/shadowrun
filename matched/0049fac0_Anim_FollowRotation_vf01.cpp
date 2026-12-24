// STATUS: MATCH
// DOES: [Animation] Loads the settings of a rotation that follows another one from a file.
// NAME: Anim::FollowRotation::Load
struct Table;
extern Table* DAT_01277990;

struct Id {
  unsigned v;
  Id(const Id& src, Table* t);   // 0x0048dec0 Table_FindIndexBinary
};

struct Stream {
  virtual void s00(); virtual void s01(); virtual void s02(); virtual void s03();
  virtual void s04(); virtual void s05();
  virtual void Read(void* dst, int size);   // +0x18
};

struct Ctx { char pad_0[0xc]; int count; };

struct Vec3 { float x, y, z; };

namespace Anim {
struct FollowRotation {
  virtual void vf00();
  virtual void vf01(Stream* s, const Id& id, Ctx* c);
  void Base01(Stream* s, const Id& id, Ctx* c);   // 0x0046d8a0
  int pad_4[2];
  Vec3 v[7];        // 0x0c
};

// FUNCTION: 0049fac0
void FollowRotation::vf01(Stream* s, const Id& id, Ctx* c)
{
  Base01(s, Id(id, DAT_01277990), c);
  if (c->count <= 0) {
    s->Read(&v[0], 0xc);
    if ((id.v & 0xfff00000) < 0x100000) {
      Vec3 tmp;
      s->Read(&tmp, 0xc);
      s->Read(&tmp, 0xc);
    }
    s->Read(&v[1], 0xc);
    s->Read(&v[2], 0xc);
    s->Read(&v[3], 0xc);
    s->Read(&v[4], 0xc);
    s->Read(&v[5], 0xc);
    s->Read(&v[6], 0xc);
  }
}
}
