// STATUS: MATCH
// DOES: [Particles] Destroys a group of particles that each carry an effect of their own.
// NAME: PixelStorm::ClusterComponent::~ClusterComponent
// PixelStorm::ClusterComponent::~ClusterComponent: release every handle in the ring buffer, reset it, then
// the base PixelStorm::Component dtor (0x6adce0).
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(volatile long*);

struct Obj;
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];
__forceinline Obj* Resolve(HandleEntry* p, unsigned h);
struct Obj {
  char pad_0[0xc];
  long rc;            // +0xc
  void Destroy_0046d8c0();     // 0x46d8c0
  void Release() { if (InterlockedDecrement(&rc) == 0) Destroy_0046d8c0(); }
};
__forceinline void Clear(unsigned& h) {
  Obj* o = Resolve(&g_HandleTable[h & 0xffff], h);
  if (o) o->Release();
  h = 0;
}

__forceinline Obj* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o;
  unsigned hh = h;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

namespace PixelStorm {
struct Component {
  virtual ~Component();   // 0x6adce0
  char pad_4[0xe0 - 4];
  unsigned* data;         // +0xe0
  char pad_e4[0xfc - 0xe4];
  unsigned char off;      // +0xfc
  char pad_fd[0x140 - 0xfd];
  unsigned short cap;     // +0x140
  char pad_142[2];
  unsigned short stride;  // +0x144
  unsigned short col;     // +0x146
  char pad_148[0x214 - 0x148];
  unsigned short count;   // +0x214
  unsigned short head;    // +0x216
  unsigned short tail;    // +0x218
};

struct ClusterComponent : Component {
  virtual ~ClusterComponent();
};

// FUNCTION: 006c4800
ClusterComponent::~ClusterComponent() {
  if (count > 0) {
    unsigned short idx = head;
    unsigned* row = &data[idx * stride + off];
    for (;;) {
      Clear(row[col]);
      row += stride;
      if (idx == tail)
        break;
      ++idx;
      if (idx == cap) {
        idx = 0;
        row = data + off;
      }
    }
  }
  unsigned short c = cap;
  head = c;
  tail = c;
  count = 0;
}
}
