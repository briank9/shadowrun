// STATUS: MATCH
// DOES: [Rendering] Repeats the drawing commands for pictures that are drawn in several parts or views.
// NAME: sr::MultipassSnapshot::PrepareViews
inline float Clamp(float v) { return v < 0.0f ? 0.0f : v > 1.0f ? 1.0f : v; }
struct Vec4 {
  float x, y, z, w;
  Vec4() {}
  Vec4(float a, float b, float c, float d) : x(a), y(b), z(c), w(d) {}
  Vec4& operator=(const Vec4& o) {
    x = o.x; y = o.y; z = o.z; w = o.w; return *this;
  }
  static const Vec4& Zero() {
    static Vec4 v(0.0f, 0.0f, 0.0f, 0.0f);
    return v;
  }
};

struct Size { char pad0[0x64]; unsigned width, height; };
struct Device { char pad0[0x24e0]; Size size; };
struct Renderer { char pad0[8]; Device* device; };
extern Renderer* g_renderer;

namespace Elemental {
struct Snapshot;
struct DrawCommand {
  virtual void vf00();
  __forceinline DrawCommand(const DrawCommand& o)
    : next(o.next), a(o.a), b(o.b), active(o.active),
      f10(o.f10), f14(o.f14), f18(o.f18), f1c(o.f1c), f20(o.f20),
      f24(o.f24), f28(o.f28), f2c(o.f2c), f30(o.f30), f34(o.f34),
      f38(o.f38), f3c(o.f3c), f40(o.f40) {}
  DrawCommand* next;
  short a, b;
  bool active;
  int f10, f14, f18, f1c, f20, f24, f28, f2c, f30, f34, f38, f3c, f40;
};
struct DrawPrimitiveCommand : DrawCommand {
  __forceinline DrawPrimitiveCommand(const DrawPrimitiveCommand& o) : DrawCommand(o) {
    for (int i = 0; i < 16; ++i) values[i] = o.values[i];
    f84 = o.f84;
  }
  int values[16];
  int f84;
  void CopyBlock(Snapshot*, int, Vec4*, int);    // 0x552e60
  void Init(Snapshot*);                          // 0x554150
};
struct Pass {
  int field0;
  DrawPrimitiveCommand** commands;
  void Invoke(Snapshot*);                        // 0x57de20
  int Count();                                  // 0x57de40
};
struct Snapshot {
  char pad0[0x2e0];
  Pass** passes;
  DrawPrimitiveCommand* Clone(DrawPrimitiveCommand*); // 0x55c760
  void vf02();                                  // 0x5557e0
};
}
namespace sr {
using namespace Elemental;
struct MultipassSnapshot : Snapshot {
  char pad2e4[0x440 - 0x2e4];
  Vec4 bounds;
  void vf02();
};

// FUNCTION: 007ca940
void MultipassSnapshot::vf02()
{
  Pass* pass = passes[1];
  pass->Invoke(this);
  int count = pass->Count();
  DrawPrimitiveCommand** list = pass->commands;
  const Size& size = g_renderer->device->size;
  for (int i = 0; i < count; ++i) {
    DrawPrimitiveCommand* src = list[i];
    __declspec(align(16)) Vec4 params[2];
    if (count < 16) {
      int col = i % 4;
      int row = i / 4;
      params[0].x = col * 0.25f;
      params[0].z = (col + 1) * 0.25f;
      params[0].y = row * 0.25f;
      params[0].w = (row + 1) * 0.25f;
      params[1].x = 1.0f / size.width;
      params[1].y = 1.0f / size.height;
      params[1].z = 1.0f;
      params[1].w = 1.0f;
    } else {
      params[0] = Vec4::Zero();
      params[1] = Vec4::Zero();
    }
    DrawPrimitiveCommand* clone = Clone(src);
    clone->CopyBlock(this, 0x1a8, params, 2);
    clone->Init(this);
    DrawPrimitiveCommand temp = *clone;
    *clone = *list[i];
    *list[i] = temp;
    list[i]->next = clone;
  }
  bounds = Vec4::Zero();
  bounds.z = count * 0.25f;
  bounds.w = (1 - int((count - 1) * -0.25f)) * 0.25f;
  bounds.z = Clamp(bounds.z);
  bounds.w = Clamp(bounds.w);
  Snapshot::vf02();
}
}
