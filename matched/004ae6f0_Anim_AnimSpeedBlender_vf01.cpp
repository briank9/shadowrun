// STATUS: MATCH
// DOES: [Animation] Loads a blender that mixes animations by movement speed from a file.
// NAME: Anim::AnimSpeedBlender::Load
// Anim::AnimSpeedBlender::vf01: serialization. Base vf01 with a mapped Id temporary, then (old records) a flag
// byte that creates an object at +0x28, the speed at +0x38, the child count (clamped to capacity) and the
// children; tracks the smallest |x| (+0x3c) and largest |y| (+0x40) speed range over the children.
#include <math.h>
#pragma intrinsic(fabs)

struct Table;
extern Table* DAT_01277a28;
extern int DAT_01277a20;
extern int DAT_01941a2c;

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

struct Child { char pad_0[0x10]; float x; float y; };

void* Archive_CreateClassInstance(Stream* s, Ctx* c, int desc);   // 0x004b85c0
void* ClassFactory_CreateObject(Stream* s, Ctx* c, int desc);     // 0x006abdb0

namespace Anim {
struct BlenderNodeBase {
  virtual void vf00();
  virtual void vf01(Stream* s, const Id& id, Ctx* c);   // 0x004b4880
  int field_4;
};

struct Slots {
  Child* d[6];
  unsigned count;      // +0x20
  unsigned capacity;   // +0x24
  void SetCount(unsigned n) { if (n <= capacity) count = n; }
};

struct AnimSpeedBlender : BlenderNodeBase {
  Slots slots;         // +0x08
  void* obj;           // +0x28
  int pad_2c[3];
  float speed;         // +0x38
  float minX;          // +0x3c
  float maxY;          // +0x40
  float curX;          // +0x44
  float curY;          // +0x48
  virtual void vf01(Stream* s, const Id& id, Ctx* c);
};

// FUNCTION: 004ae6f0
void AnimSpeedBlender::vf01(Stream* s, const Id& id, Ctx* c)
{
  bool has;
  unsigned n;
  BlenderNodeBase::vf01(s, Id(id, DAT_01277a28), c);
  if (c->count <= 0) {
    has = false;
    s->Read(&has, 1);
    if (has)
      obj = ClassFactory_CreateObject(s, c, DAT_01941a2c);
    s->Read(&speed, 4);
    s->Read(&n, 4);
    slots.SetCount(n);
    for (int i = 0; i < (int)slots.count; i++) {
      Child* ch = (Child*)Archive_CreateClassInstance(s, c, DAT_01277a20);
      slots.d[i] = ch;
      if (i == 0) {
        minX = ch->x;
        maxY = ch->y;
      } else {
        float x = ch->x;
        float y = ch->y;
        if (fabsf(x) < fabsf(minX))
          minX = x;
        if (fabsf(y) > fabsf(maxY))
          maxY = y;
      }
    }
    curX = minX;
    curY = maxY;
  }
}
}
