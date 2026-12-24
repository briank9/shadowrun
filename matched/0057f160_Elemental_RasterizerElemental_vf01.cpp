// STATUS: MATCH
// DOES: [Rendering] Shuts the drawing layer of the engine down and lets go of its standard textures.
// NAME: Elemental::RasterizerElemental::Shutdown
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile*);

struct TestNode { char pad_0[0xc]; long refs; void Destroy(); };
struct HandleEntry { TestNode* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline TestNode* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  TestNode* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o;
  unsigned hh = h;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct NodeRef {
  unsigned handle;
  __forceinline void Release() {
    TestNode* o = Resolve(&g_HandleTable[handle & 0xffff], handle);
    if (o && InterlockedDecrement(&o->refs) == 0) o->Destroy();
    handle = 0;
  }
};

struct Listener { virtual void v0(); virtual void v1(); virtual void Notify(int x); };
extern Listener* g_listener;

namespace DirectX {
struct Rasterizer { void vf01(); char pad_0[0x24]; };
}
namespace Elemental {
struct RasterizerElemental : DirectX::Rasterizer {
  NodeRef r24, r28, r2c;
  void vf01();
};

// FUNCTION: 0057f160
void RasterizerElemental::vf01() {
  r2c.Release();
  r24.Release();
  r28.Release();
  if (g_listener) g_listener->Notify(-1);
  DirectX::Rasterizer::vf01();
}
}
