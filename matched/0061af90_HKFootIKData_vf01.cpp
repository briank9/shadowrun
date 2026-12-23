// STATUS: MATCH
// DOES: [Animation] Loads the foot placement (foot IK) settings from a resource stream and precomputes the sine of one of its angles.
#include <math.h>
struct Table;
extern Table* g_nameTable;                    // 0x01279fbc

struct Id {
  unsigned v;
  Id(const Id& src, Table* t);   // 0x0048dec0 Table_FindIndexBinary
};
struct Stream {
  virtual void s00(); virtual void s01(); virtual void s02(); virtual void s03();
  virtual void s04(); virtual void s05();
  virtual void Read(void* dst, int size);     // +0x18
};
struct Ctx { char pad_0[0xc]; int version; };

struct Resource {
  virtual void vf00();
  virtual void vf01(Stream* s, const Id& id, Ctx* c);   // 0x0049b0e0 Resource_LoadStreamPos
};
struct HKFootIKData : Resource {
  virtual void vf01(Stream* s, const Id& id, Ctx* c);
  char pad_4[0x3c];
  bool f40;
  float f44;
  float f48[3];
  float f54, f58, f5c, f60, f64, f68, f6c, f70, f74, f78, f7c, f80;
  float f84;                                  // angle
  float f88;                                  // sine of f84
};

// FUNCTION: 0061af90
void HKFootIKData::vf01(Stream* s, const Id& id, Ctx* c)
{
  Resource::vf01(s, Id(id, g_nameTable), c);
  if (c->version <= 0) {
    s->Read(&f40, 1);
    s->Read(&f80, 4);
    s->Read(&f84, 4);
    s->Read(&f44, 4);
    s->Read(f48, 12);
    s->Read(&f54, 4);
    s->Read(&f58, 4);
    s->Read(&f5c, 4);
    s->Read(&f60, 4);
    s->Read(&f64, 4);
    s->Read(&f68, 4);
    s->Read(&f6c, 4);
    s->Read(&f70, 4);
    s->Read(&f74, 4);
    s->Read(&f78, 4);
    s->Read(&f7c, 4);
    f88 = sinf(f84);
  }
}
