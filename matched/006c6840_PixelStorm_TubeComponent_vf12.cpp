// STATUS: MATCH
// DOES: [Particles] Draws a group of particles joined to a tube or ribbon, such as a trail.
// NAME: PixelStorm::TubeComponent::Draw
// PixelStorm::TubeComponent::vf12: forwards vf12 to every child handle, then (BakedComponent-style) builds a slot,
// copies the live ring-buffer entries into the context's data, appends the closing entry and the tail values.
extern "C" __declspec(dllimport) int __cdecl memcpy_s(void* dst, unsigned int size, const void* src, unsigned int count);

struct A;
struct B;
struct Param { char pad_0[0x2c]; int* f2c; };
struct Seg { Param* ComputeSegmentParam(A* a, B* b); };          // 0x560770
struct Curve {
  Seg* RefreshFromSource(A* a, B* b);                            // 0x55fc70
  bool RegistryForEach(A* a, B* b);                              // 0x55e760
};

struct Elem {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
  virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
  virtual void v10(); virtual void v11(); virtual void vf12(A* a, B* b);   // +0x48
};

struct HandleEntry { void* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];
__forceinline void* ResolvePre(HandleEntry* p, const unsigned& h) {
  volatile HandleEntry* q = p;
  void* o = q->obj; unsigned t = q->tag;
  unsigned hh = h;
  volatile HandleEntry e;
  e.obj = o; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}
__forceinline void* ResolveMid(HandleEntry* p, const unsigned& h) {
  volatile HandleEntry* q = p;
  void* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o;
  unsigned hh = h;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}
struct HRef {
  unsigned h;
  __forceinline Elem* Get() const { return (Elem*)ResolvePre(&g_HandleTable[h & 0xffff], h); }
};
struct CurveHandle {
  unsigned h;
  __forceinline Curve* Get() const { return (Curve*)ResolveMid(&g_HandleTable[h & 0xffff], h); }
};

struct Info { char pad_0[0xa0]; char enabled; };
struct InfoHandle { unsigned h; Info* Lookup(); };               // 0x6acb40
struct M48 { void Assign(const void* src); };                    // 0x4010f0

namespace PixelStorm { struct TubeComponent; }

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
  B* CreateAndPost(B* b, PixelStorm::TubeComponent* o, Curve* c, Param* p, int v); // 0x55c970
};

namespace PixelStorm {
struct TubeComponent {
  virtual void v00();
  char pad_4[0xd0];
  CurveHandle hCurve;          // +0xd4
  char pad_d8[0xe0 - 0xd8];
  float* entries;              // +0xe0
  char pad_e4[0xf4 - 0xe4];
  char* src;                   // +0xf4
  InfoHandle info;             // +0xf8
  unsigned char first;         // +0xfc
  char pad_fd[3];
  char f100[0x40];             // +0x100
  unsigned short wrap;         // +0x140
  short pad_142;
  unsigned short stride;       // +0x144
  short pad_146;
  int childCount;              // +0x148
  int pad_14c;
  HRef* children;              // +0x150
  char pad_154[0x208 - 0x154];
  float f208;                  // +0x208
  int pad_20c;
  float f210;                  // +0x210
  unsigned short count;        // +0x214
  unsigned short start;        // +0x216
  unsigned short last;         // +0x218
  float* GetEntryPtr(int i);   // 0x6acdc0
  void vf12(A* a, B* b);
};

// FUNCTION: 006c6840
void TubeComponent::vf12(A* a, B* b)
{
  for (int k = 0; k < childCount; k++) {
    Elem* e = children[k].Get();
    if (e) e->vf12(a, b);
  }
  if (count == 0) return;
  Curve* c = hCurve.Get();
  Seg* s = c->RefreshFromSource(a, b);
  if (!s) return;
  B* nb = a->AllocSlot(b);
  if (!nb) return;
  if (!nb->AllocAndCopy(a, 0x11, f100)) return;
  if (!c->RegistryForEach(a, b)) return;
  nb->InitOnce(a);
  Param* p = s->ComputeSegmentParam(a, nb);
  int v = *p->f2c;
  int total = count + 1;
  int idx = a->Reserve(stride, total);
  if (idx < 0) return;
  B* r = a->CreateAndPost(nb, this, c, p, v);
  if (!r) return;
  int n = 0;
  unsigned i = start;
  float* sp = GetEntryPtr(i);
  float* dst = a->data + idx;
  for (;;) {
    if (sp[1] > 0.0f) {
      memcpy_s(dst, (total - n) * stride * sizeof(float), sp, stride * sizeof(float));
      n++;
      dst += stride;
    }
    sp += stride;
    if (i == last) break;
    i++;
    if (i == wrap) {
      i = 0;
      sp = entries + first;
    }
  }
  memcpy_s(dst, (total - n) * stride * sizeof(float), entries + first, stride * sizeof(float));
  ((M48*)(dst + 4))->Assign(src + 0x90);
  dst[0] = info.Lookup()->enabled ? f208 : 0.0f;
  dst[2] = f210;
  dst[1] = 1.0f;
  r->AddDwordEntry(a, 0x37, idx);
  r->AddDwordEntry(a, 0x38, n + 1);
  r->InitOnce(a);
}
}
