// STATUS: MATCH
// DOES: [Particles] Loads the settings of a force that lets particles move like a swarm.
// NAME: PixelStorm::Flocking::Load
extern int DAT_01941a54;
extern int DAT_019427a8;

struct Stream;
struct Desc { char pad_0[0xc]; int count; };
struct Finder { int Find(unsigned* v, int table); };   // 0x48dec0
void* __cdecl ClassFactory_CreateObject(Stream* s, Desc* d, int k);

namespace PixelStorm {
struct Base {
  void vf01(Stream* s, int ver, Desc* d);   // 0x6eb340
  char pad_0[0x6c];
};
struct Flocking : Base {
  void* a6c; void* a70; void* a74; void* a78; void* a7c; void* a80; void* a84; void* a88;
  void* a8c; void* a90; void* a94; void* a98; void* a9c; void* aa0; void* aa4; void* aa8;
  void vf01(Stream* s, unsigned* ver, Desc* d);
};

// FUNCTION: 006e7170
void Flocking::vf01(Stream* s, unsigned* ver, Desc* d)
{
  Finder f;
  Base::vf01(s, f.Find(ver, DAT_019427a8), d);
  if (d->count <= 0) {
    a6c = ClassFactory_CreateObject(s, d, DAT_01941a54);
    a74 = ClassFactory_CreateObject(s, d, DAT_01941a54);
    a70 = ClassFactory_CreateObject(s, d, DAT_01941a54);
    a78 = ClassFactory_CreateObject(s, d, DAT_01941a54);
    a7c = ClassFactory_CreateObject(s, d, DAT_01941a54);
    a80 = ClassFactory_CreateObject(s, d, DAT_01941a54);
    a84 = ClassFactory_CreateObject(s, d, DAT_01941a54);
    a88 = ClassFactory_CreateObject(s, d, DAT_01941a54);
    a8c = ClassFactory_CreateObject(s, d, DAT_01941a54);
    a90 = ClassFactory_CreateObject(s, d, DAT_01941a54);
    a94 = ClassFactory_CreateObject(s, d, DAT_01941a54);
    a98 = ClassFactory_CreateObject(s, d, DAT_01941a54);
    a9c = ClassFactory_CreateObject(s, d, DAT_01941a54);
    aa0 = ClassFactory_CreateObject(s, d, DAT_01941a54);
    aa4 = ClassFactory_CreateObject(s, d, DAT_01941a54);
    aa8 = ClassFactory_CreateObject(s, d, DAT_01941a54);
  }
}
}
