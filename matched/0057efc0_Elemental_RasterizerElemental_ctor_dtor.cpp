// STATUS: MATCH
// DOES: [Rendering] Creates the drawing layer of the engine.
// NAME: Elemental::RasterizerElemental::RasterizerElemental
// Elemental::RasterizerElemental ctor: base DirectX::Rasterizer (0x534900, 2 args), four handle refs at
// +0x24..+0x30 zeroed, then +0x2c, +0x24, +0x28 released; sets the global instance pointer.
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile*);

struct RefObj {
  char pad_0[0xc];
  long refs;
  void Destroy();                                   // 0x46d8c0
};
struct HandleEntry { RefObj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];                 // 0x011e8cf0

__forceinline RefObj* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  RefObj* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o;
  unsigned hh = h;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct TableRef {
  unsigned h;
  TableRef() : h(0) {}
  ~TableRef();                                      // 0x40155f
  __forceinline void Release() {
    RefObj* p = Resolve(&g_HandleTable[h & 0xffff], h);
    if (p != 0 && InterlockedDecrement(&p->refs) == 0) p->Destroy();
    h = 0;
  }
};

namespace DirectX {
struct Rasterizer {
  Rasterizer(int a, int b);                         // 0x534900
  virtual ~Rasterizer();                            // 0x534f50
  char pad_4[0x20];
};
}

namespace Elemental {
struct RasterizerElemental;
extern RasterizerElemental* g_rasterizerElemental;  // 0x1279be8

struct RasterizerElemental : DirectX::Rasterizer {
  TableRef res24;
  TableRef res28;
  TableRef res2c;
  TableRef res30;
  RasterizerElemental(int a, int b);
  virtual ~RasterizerElemental();
};

// FUNCTION: 0057efc0
RasterizerElemental::RasterizerElemental(int a, int b) : DirectX::Rasterizer(a, b) {
  res2c.Release();
  res24.Release();
  res28.Release();
  g_rasterizerElemental = this;
}
}
