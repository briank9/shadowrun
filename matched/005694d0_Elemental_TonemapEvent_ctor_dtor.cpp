// STATUS: MATCH
// DOES: [Rendering] Destroys a short change of brightness and colours.
// NAME: Elemental::TonemapEvent::~TonemapEvent
struct Res {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void Release();
};

struct EventBase {
  virtual ~EventBase();
};

namespace Elemental {
struct TonemapEvent : EventBase {
  char pad_4[0x3c];
  Res* a;
  char pad_44[0x70];
  Res* b;
  virtual ~TonemapEvent();
};

// FUNCTION: 005694d0 ??1TonemapEvent@Elemental@@UAE@XZ
TonemapEvent::~TonemapEvent() {
  if (a) a->Release();
  if (b) b->Release();
  a = 0;
  b = 0;
}
}
