// STATUS: MATCH
// DOES: [Particles] Loads the settings of a tracer.
// NAME: PixelStorm::Tracer::Load
extern int DAT_01942bd0;
extern int DAT_01941a54;

struct Stream {
  virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
  virtual void s4(); virtual void s5();
  virtual Stream* Read(void* p, int n);   // +0x18
};
struct Desc { char pad_0[0xc]; int count; };
void* __cdecl ClassFactory_CreateObject(Stream* s, Desc* d, int k);
unsigned __cdecl Resource_LoadAndPublish(void* res, Desc* d);

namespace PixelStorm {
struct Layer {
  void vf01(Stream* s, int ver, Desc* d);   // 0x6b9df0
  char pad_0[0x48];
};
struct Tracer : Layer {
  unsigned f48;
  int f4c;
  char res50[8];
  char flag58;
  char pad_59[3];
  void* o5c;
  void* o60;
  void* o64;
  void* o68;
  void* o6c;
  void* o70;
  void* o74;
  void* o78;
  void* o7c;
  void* o80;
  void vf01(Stream* s, int ver, Desc* d);
};

// FUNCTION: 006b9730
void Tracer::vf01(Stream* s, int ver, Desc* d)
{
  Layer::vf01(s, ver, d);
  if (d->count > 0) return;
  s->Read(res50, 8);
  f48 = Resource_LoadAndPublish(res50, d);
  s->Read(&flag58, 1);
  o5c = ClassFactory_CreateObject(s, d, DAT_01942bd0);
  if (d->count > 0) return;
  o60 = ClassFactory_CreateObject(s, d, DAT_01941a54);
  if (d->count > 0) return;
  o64 = ClassFactory_CreateObject(s, d, DAT_01941a54);
  if (d->count > 0) return;
  o68 = ClassFactory_CreateObject(s, d, DAT_01941a54);
  if (d->count > 0) return;
  o6c = ClassFactory_CreateObject(s, d, DAT_01941a54);
  if (d->count > 0) return;
  o70 = ClassFactory_CreateObject(s, d, DAT_01941a54);
  if (d->count > 0) return;
  o74 = ClassFactory_CreateObject(s, d, DAT_01941a54);
  if (d->count > 0) return;
  o78 = ClassFactory_CreateObject(s, d, DAT_01941a54);
  if (d->count > 0) return;
  o7c = ClassFactory_CreateObject(s, d, DAT_01941a54);
  if (d->count > 0) return;
  o80 = ClassFactory_CreateObject(s, d, DAT_01941a54);
}
}
