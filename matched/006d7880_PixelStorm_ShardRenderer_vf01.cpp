// STATUS: MATCH
// DOES: [Particles] Loads the settings for drawing particles that are small triangles.
// NAME: PixelStorm::ShardRenderer::Load
extern int DAT_01942180;
extern int DAT_01941a54;

struct Stream;
struct Desc { char pad_0[0xc]; int count; };
struct Finder { int Find(unsigned* v, int table); };   // 0x48dec0
void* __cdecl ClassFactory_CreateObject(Stream* s, Desc* d, int k);

inline int FindIndex(unsigned* v) { Finder f; return f.Find(v, DAT_01942180); }

namespace PixelStorm {
struct Renderer {
  void vf01(Stream* s, int ver, Desc* d);   // 0x6da6c0
  char pad_0[0x4c];
  int f4c;
  char f50, f51, f52;
};
struct ShardRenderer : Renderer {
  char pad_54[0x36];
  char f8a;
  char pad_8b[5];
  void* f90;
  void vf01(Stream* s, unsigned* ver, Desc* d);
};

// FUNCTION: 006d7880
void ShardRenderer::vf01(Stream* s, unsigned* ver, Desc* d)
{
  Renderer::vf01(s, FindIndex(ver), d);
  if (d->count <= 0) {
    f8a = 4;
    f4c = 4;
    f51 = 3;
    f52 = 1;
    f90 = ClassFactory_CreateObject(s, d, DAT_01941a54);
  }
}
}
