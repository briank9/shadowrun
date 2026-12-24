// STATUS: MATCH
// DOES: [Animation] Loads an entry with transitions of a speed blender from a file.
// NAME: Anim::TransitionSpeedBlendHolderSlot::Load
// Anim::TransitionSpeedBlendHolderSlot::vf01: base vf01 with a mapped Id temporary, then (old records) reads
// +0x1c/+0x1d bytes and +0x20..+0x38 dwords; +0x34 copies +0x30 for data older than version 3.
struct Table;
extern Table* DAT_01277a24;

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

namespace Anim {
struct SpeedBlendHolderSlot {
  char pad_0[0x1c];
  void vf01(Stream* s, const Id& id, Ctx* c);   // 0x004ae260
};

struct TransitionSpeedBlendHolderSlot : SpeedBlendHolderSlot {
  char f1c, f1d;
  int f20, f24, f28, f2c, f30, f34, f38;
  void vf01(Stream* s, const Id& id, Ctx* c);
};

// FUNCTION: 004ae420
void TransitionSpeedBlendHolderSlot::vf01(Stream* s, const Id& id, Ctx* c)
{
  SpeedBlendHolderSlot::vf01(s, Id(id, DAT_01277a24), c);
  if (c->count <= 0) {
    s->Read(&f1c, 1);
    s->Read(&f1d, 1);
    s->Read(&f20, 4);
    s->Read(&f24, 4);
    s->Read(&f28, 4);
    s->Read(&f2c, 4);
    s->Read(&f30, 4);
    if ((id.v & 0xfff00000) < 0x300000)
      f34 = f30;
    else
      s->Read(&f34, 4);
    s->Read(&f38, 4);
  }
}
}
