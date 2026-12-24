// STATUS: MATCH
// DOES: [Effects] Per-frame update of an effect that shoots beams: shoots the next one after a random pause until its time is over.
// NAME: sr::srEvent::UpdateBeams
struct Obj;
struct Handle {
  unsigned h;
  Obj* Get();            // 0x4dbf00
};
struct Target {
  char pad_0[0x50];
  int lo;              // +0x50
  int hi;              // +0x54
  char pad_58[0x64 - 0x58];
  float limit;           // +0x64
  void Fire(Obj* a, void* b, Obj* c);   // 0x7f76b0
};
struct TgtHandle {
  unsigned h;
  Target* Get();         // 0x7fad70
};
struct Ctx {
  char pad_0[0xf0];
  __int64 id;            // +0xf0
};
float __cdecl Math_LerpWithFactor(int a, int b);
extern __int64 g_noId;

namespace PixelStorm {
struct Event {
  void vf4C(bool* a, bool* b, Ctx* c, char* d);
};
}

namespace sr {
struct srEvent : PixelStorm::Event {
  char pad_0[0x16c];
  Handle h16c;
  Handle h170;
  char pad_174[0x280 - 0x174];
  float field_280;
  float field_284;
  char pad_288[0x294 - 0x288];
  TgtHandle target;
  void vf4C(bool* a, bool* b, Ctx* c, char* d);
};

// FUNCTION: 007fb220
void srEvent::vf4C(bool* a, bool* b, Ctx* c, char* d)
{
  PixelStorm::Event::vf4C(a, b, c, d);
  if (c->id != g_noId && field_284 >= 0.0f && d != 0) {
    Target* t = target.Get();
    if (t) {
      if (field_280 <= 0.0f) {
        t->Fire(h170.Get(), d + 0x90, h16c.Get());
        field_280 = Math_LerpWithFactor(t->lo, t->hi);
      }
      if (field_284 >= t->limit) {
        field_284 = -1.0f;
        *b = true;
        return;
      }
      *a = true;
    }
  }
}
}
