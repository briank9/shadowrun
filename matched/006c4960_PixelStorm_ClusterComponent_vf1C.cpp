// STATUS: MATCH
// DOES: [Particles] Removes all particles of a group together with the effects that they carry.
// NAME: PixelStorm::ClusterComponent::KillAll
// PixelStorm::ClusterComponent::vf1C: releases every live cell handle of the particle ring, resets the ring,
// notifies the owner and the children, clears flag bit 0.
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile*);
struct ClusterComponentBase;
struct Elem {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
  virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
  virtual void vf10(void* c, void* p);   // +0x40
  virtual void v11();
  virtual void vf12(void* c);            // +0x48
  virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
  virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b();
  virtual void vf1c();                   // +0x70
  long rc_pad[2];
  long rc;                               // +0xc
  void Destroy();                        // 0x46d8c0
};
struct HandleEntry { Elem* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];
__forceinline Elem* Resolve(HandleEntry* p, const unsigned& h) {
  volatile HandleEntry* q = p;
  Elem* o = q->obj; unsigned t = q->tag;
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
  __forceinline Elem* Get() const { return Resolve(&g_HandleTable[h & 0xffff], h); }
  __forceinline void Release() {
    Elem* o = Get();
    if (o && InterlockedDecrement(&o->rc) == 0) o->Destroy();
    h = 0;
  }
};
struct Owner {
  char pad_0[0x80];
  HRef h80;   // +0x80
  HRef h84;   // +0x84
};
struct OwnerRef {
  unsigned h;
  __forceinline Owner* Get() const { return (Owner*)Resolve(&g_HandleTable[h & 0xffff], h); }
};
namespace PixelStorm {
struct ClusterComponent {
  char pad_0[0xe0];
  unsigned* data;           // +0xe0
  char pad_e4[0x14];
  OwnerRef owner;           // +0xf8
  unsigned char col;        // +0xfc
  char pad_fd[0x43];
  unsigned short rowCount;  // +0x140
  char pad_142[2];
  unsigned short stride;    // +0x144
  unsigned short hOff;      // +0x146
  int count;                // +0x148
  char pad_14c[4];
  HRef* children;           // +0x150
  char pad_154[0x3c];
  unsigned flags;           // +0x190
  char pad_194[0x80];
  unsigned short active;    // +0x214
  unsigned short start;     // +0x216
  unsigned short end;       // +0x218
  void vf1C();
};
// FUNCTION: 006c4960
void ClusterComponent::vf1C()
{
  Owner* o = owner.Get();
  Elem* r = o->h80.Get();
  if (active > 0) {
    unsigned short j = start;
    unsigned* p = &data[stride * (unsigned short)j + col];
    for (;;) {
      r->vf10(this, p);
      HRef* hr = (HRef*)&p[hOff];
      hr->Get()->vf1c();
      hr->Release();
      p += stride;
      if ((unsigned short)j == end) break;
      j++;
      if ((unsigned short)j == rowCount) {
        j = 0;
        p = &data[col];
      }
    }
  }
  unsigned short n = rowCount;
  start = n;
  end = n;
  active = 0;
  o->h84.Get()->vf12(this);
  for (int i = 0; i < count; i++) {
    Elem* e = children[i].Get();
    if (e) e->vf1c();
  }
  flags &= ~1u;
}
}
