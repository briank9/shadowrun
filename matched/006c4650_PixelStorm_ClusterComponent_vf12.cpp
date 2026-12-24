// STATUS: MATCH (J_ identity joins on children[i].Get() and the vf12 arg c: family 3 round-robin rule)
// DOES: [Particles] Draws a group of particles that each carry an effect of their own.
// NAME: PixelStorm::ClusterComponent::Draw
// PixelStorm::ClusterComponent::vf12: forwards vf12 to every child handle, then walks the particle grid
// (ushort rows from start to end, wrapping at rowCount) and fires vf12 on each live cell's handle object.
struct Ctx;
struct Slot;
struct Elem {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
  virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
  virtual void v10(); virtual void v11(); virtual void vf12(Ctx* c, void* p);   // +0x48
  char pad_4[0xfc];
  float a;      // +0x100
  float b;      // +0x104
};
struct Slot {
  int AllocAndCopy64(Ctx* c, int n, void* dst);  // 0x552c00
  void InitOnce(Ctx* c);                         // 0x554150
};
struct Ctx {
  Slot* AllocNextSlot(int a);                    // 0x5583f0
};
struct HandleEntry { Elem* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];
__forceinline Elem* Resolve(HandleEntry* p, const unsigned& h) {
  volatile HandleEntry* q = p;
  Elem* o = q->obj; unsigned t = q->tag;
  unsigned hh = h;
  volatile HandleEntry e;
  e.obj = o; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}
struct HRef {
  unsigned h;
  __forceinline Elem* Get() const { return Resolve(&g_HandleTable[h & 0xffff], h); }
};
namespace PixelStorm {
struct ClusterComponent {
  char pad_0[0xe0];
  float* data;              // +0xe0
  char pad_e4[0x18];
  unsigned char col;        // +0xfc
  char pad_fd[3];
  char dst[0x40];           // +0x100
  unsigned short rowCount;  // +0x140
  char pad_142[2];
  unsigned short stride;    // +0x144
  unsigned short hOff;      // +0x146
  int count;                // +0x148
  char pad_14c[4];
  HRef* children;           // +0x150
  char pad_154[0xc0];
  unsigned short active;    // +0x214
  unsigned short start;     // +0x216
  unsigned short end;       // +0x218
  void vf12(Ctx* c, int a);
};
template<class T> __forceinline T J_(T x) { return x ? x : x; }
// FUNCTION: 006c4650
void ClusterComponent::vf12(Ctx* c, int a)
{
  for (int i = 0; i < count; i++) {
    Elem* e = J_(children[i].Get());
    if (e) e->vf12(J_(c), (void*)a);
  }
  if (active == 0) return;
  Slot* s = c->AllocNextSlot(a);
  if (s == 0) return;
  if (s->AllocAndCopy64(c, 0x11, dst) == 0) return;
  unsigned short j = start;
  float* p = &data[j * stride + col];
  for (;;) {
    if (p[1] > 0.0f) {
      Elem* e = ((HRef*)&p[hOff])->Get();
      e->a = p[0];
      e->b = p[2];
      s->InitOnce(c);
      e->vf12(c, s);
    }
    p += stride;
    if (j == end) return;
    j++;
    if (j == rowCount) {
      j = 0;
      p = &data[j * stride + col];
    }
  }
}
}
