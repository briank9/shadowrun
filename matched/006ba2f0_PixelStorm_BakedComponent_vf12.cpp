// STATUS: MATCH
// DOES: [Particles] Draws a group of prepared particles.
// NAME: PixelStorm::BakedComponent::Draw
extern "C" __declspec(dllimport) int __cdecl memcpy_s(void* dst, unsigned int size, const void* src, unsigned int count);

struct A;
struct B;
struct Param { char pad_0[0x2c]; int* f2c; };
struct Seg { Param* ComputeSegmentParam(A* a, B* b); };          // 0x560770
struct Curve {
  Seg* RefreshFromSource(A* a, B* b);                            // 0x55fc70
  bool RegistryForEach(A* a, B* b);                              // 0x55e760
};
struct CurveHandle { unsigned h; Curve* Get(); };                // 0x504b30

namespace PixelStorm { struct BakedComponent; }

struct B {
  int AllocAndCopy(A* a, int kind, void* src);                   // 0x552c00
  void InitOnce(A* a);                                           // 0x554150
  void AddDwordEntry(A* a, int key, int v);                      // 0x552ab0
};
struct A {
  char pad_0[0x34c];
  float* data;                                                   // +0x34c
  B* AllocSlot(B* b);                                            // 0x5583f0
  int Reserve(int stride, int count);                            // 0x6ee8a0
  B* CreateAndPost(B* b, PixelStorm::BakedComponent* o, Curve* c, Param* p, int v); // 0x55c970
};

namespace PixelStorm {
struct BakedComponent {
  virtual void v00();
  char pad_4[0xd0];
  CurveHandle hCurve;          // +0xd4
  char pad_d8[0xe0 - 0xd8];
  float* entries;              // +0xe0
  char pad_e4[0xf0 - 0xe4];
  char f0[0x40];               // +0xf0
  unsigned short wrap;         // +0x130
  short pad_132;
  unsigned short stride;       // +0x134
  char pad_136[0x140 - 0x136];
  unsigned char first;         // +0x140
  char pad_141[0x204 - 0x141];
  unsigned short count;        // +0x204
  unsigned short start;        // +0x206
  unsigned short last;         // +0x208
  float* GetEntryPtr(int i);   // 0x6ba0f0
  void vf12(A* a, B* b);
};

// FUNCTION: 006ba2f0
void BakedComponent::vf12(A* a, B* b)
{
  if (count == 0) return;
  Curve* c = hCurve.Get();
  Seg* s = c->RefreshFromSource(a, b);
  if (!s) return;
  B* nb = a->AllocSlot(b);
  if (!nb) return;
  if (!nb->AllocAndCopy(a, 0x11, f0)) return;
  if (!c->RegistryForEach(a, nb)) return;
  nb->InitOnce(a);
  Param* p = s->ComputeSegmentParam(a, nb);
  int v = *p->f2c;
  int idx = a->Reserve(stride, count);
  if (idx < 0) return;
  B* r = a->CreateAndPost(nb, this, c, p, v);
  if (!r) return;
  int n = 0;
  unsigned i = start;
  float* src = GetEntryPtr(i);
  float* dst = a->data + idx;
  for (;;) {
    if (src[1] > 0.0f) {
      memcpy_s(dst, (count - n) * stride * sizeof(float), src, stride * sizeof(float));
      n++;
      dst += stride;
    }
    src += stride;
    if (i == last) break;
    i++;
    if (i == wrap) {
      i = 0;
      src = entries + first;
    }
  }
  r->AddDwordEntry(a, 0x37, idx);
  r->AddDwordEntry(a, 0x38, n);
  r->InitOnce(a);
}
}
