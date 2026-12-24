// STATUS: MATCH
// DOES: [Effects] Loads settings for the shaking of the camera.
// NAME: PixelStorm::ScreenShakeTemplate::Load
extern int DAT_019420b4;
extern int DAT_01941a54;

struct Stream;
struct Desc { char pad_0[0xc]; int count; };
struct Finder { int Find(unsigned* v, int table); };   // 0x48dec0
void* __cdecl ClassFactory_CreateObject(Stream* s, Desc* d, int k);

inline int FindIndex(unsigned* v) { Finder f; return f.Find(v, DAT_019420b4); }

namespace PixelStorm {
struct TemplateBase {
  void Load(Stream* s, int ver, Desc* d);   // 0x49b0e0
  char pad_0[0x40];
};
struct ScreenShakeTemplate : TemplateBase {
  void* f[12];   // 0x40..0x6c
  void Load(Stream* s, unsigned* ver, Desc* d);
};

// FUNCTION: 006be7d0
void ScreenShakeTemplate::Load(Stream* s, unsigned* ver, Desc* d)
{
  TemplateBase::Load(s, FindIndex(ver), d);
  if (d->count <= 0) {
    f[0] = ClassFactory_CreateObject(s, d, DAT_01941a54);
    f[1] = ClassFactory_CreateObject(s, d, DAT_01941a54);
    f[2] = ClassFactory_CreateObject(s, d, DAT_01941a54);
    f[3] = ClassFactory_CreateObject(s, d, DAT_01941a54);
    f[4] = ClassFactory_CreateObject(s, d, DAT_01941a54);
    f[5] = ClassFactory_CreateObject(s, d, DAT_01941a54);
    f[6] = ClassFactory_CreateObject(s, d, DAT_01941a54);
    f[7] = ClassFactory_CreateObject(s, d, DAT_01941a54);
    f[8] = ClassFactory_CreateObject(s, d, DAT_01941a54);
    f[9] = ClassFactory_CreateObject(s, d, DAT_01941a54);
    f[10] = ClassFactory_CreateObject(s, d, DAT_01941a54);
    f[11] = ClassFactory_CreateObject(s, d, DAT_01941a54);
  }
}
}
