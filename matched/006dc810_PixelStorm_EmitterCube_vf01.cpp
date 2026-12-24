// STATUS: MATCH
// DOES: [Particles] Loads the settings of an emitter in the shape of a box.
// NAME: PixelStorm::EmitterCube::Load
extern int DAT_0194219c;
extern int DAT_01941a54;

struct Stream;
struct Desc { char pad_0[0xc]; int count; };
struct Finder { int Find(unsigned* v, int table); };   // 0x48dec0
void* __cdecl ClassFactory_CreateObject(Stream* s, Desc* d, int k);

inline int FindIndex(unsigned* v) { Finder f; return f.Find(v, DAT_0194219c); }

namespace PixelStorm {
struct Emitter {
  void vf01(Stream* s, int ver, Desc* d);   // 0x6dff00
};
struct EmitterCube : Emitter {
  char pad_0[0x48];
  void* f48;
  void* f4c;
  void* f50;
  void* f54;
  void* f58;
  void* f5c;
  void* f60;
  void* f64;
  void vf01(Stream* s, unsigned* ver, Desc* d);
};

// FUNCTION: 006dc810
void EmitterCube::vf01(Stream* s, unsigned* ver, Desc* d)
{
  Emitter::vf01(s, FindIndex(ver), d);
  if (d->count > 0) return;
  f48 = ClassFactory_CreateObject(s, d, DAT_01941a54);
  if (d->count > 0) return;
  f4c = ClassFactory_CreateObject(s, d, DAT_01941a54);
  if (d->count > 0) return;
  f50 = ClassFactory_CreateObject(s, d, DAT_01941a54);
  if (d->count > 0) return;
  f54 = ClassFactory_CreateObject(s, d, DAT_01941a54);
  if (d->count > 0) return;
  f58 = ClassFactory_CreateObject(s, d, DAT_01941a54);
  if (d->count > 0) return;
  f5c = ClassFactory_CreateObject(s, d, DAT_01941a54);
  if (d->count > 0) return;
  f60 = ClassFactory_CreateObject(s, d, DAT_01941a54);
  if (d->count > 0) return;
  f64 = ClassFactory_CreateObject(s, d, DAT_01941a54);
}
}
