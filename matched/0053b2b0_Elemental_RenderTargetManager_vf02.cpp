// STATUS: MATCH
// DOES: [Rendering] Releases one render target or all of them.
// NAME: Elemental::RenderTargetManager::ReleaseTargets
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(volatile long*);
struct Obj {
  int pad[3];
  volatile long refs;
  void Release();
};
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  HandleEntry e;
  *(Obj* volatile*)&e.obj = o;
  unsigned hh = h;
  *(volatile unsigned*)&e.tag = t;
  unsigned __int64 a = *(volatile unsigned*)&e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}


struct Handle {
  unsigned h;
  __forceinline void Clear() {
    Obj* o = Resolve(&g_HandleTable[h & 0xffff], h);
    if (o && !InterlockedDecrement(&o->refs))
      o->Release();
    h = 0;
  }
};
#define SLOTS(a) virtual void a##0(); virtual void a##1(); virtual void a##2(); virtual void a##3();
struct Renderer {
  SLOTS(a0) SLOTS(a1) SLOTS(a2) SLOTS(a3) SLOTS(a4) SLOTS(a5) SLOTS(a6) SLOTS(a7)
  SLOTS(b0) SLOTS(b1) SLOTS(b2) SLOTS(b3) SLOTS(b4) SLOTS(b5) SLOTS(b6) SLOTS(b7)
  SLOTS(c0) SLOTS(c1) SLOTS(c2) SLOTS(c3) SLOTS(c4) SLOTS(c5)
  virtual void ReleaseTarget(void* target); // +0x160
};
#undef SLOTS
extern Renderer* g_renderer;

namespace Elemental {
struct Target {
  int pad;
  void *color, *depth;
  Handle hC, h10, h14, h18;
  int index1C, index20, index24;
  char pad28[0x5c - 0x28];
  int x, y, width, height;
  float minZ, maxZ;
  char pad74[0xa0 - 0x74];
};
struct RenderTargetManager {
  int pad, current;
  Target* targets;
  int count;
  void vf02(int index);
};

// FUNCTION: 0053b2b0
void RenderTargetManager::vf02(int index) {
  if (!g_renderer) return;
  int end;
  if (index != -1) {
    end = index + 1;
  } else {
    end = count;
    index = 0;
  }
  for (int i = index; i < end; ++i) {
    g_renderer->ReleaseTarget(targets[i].color);
    targets[i].color = 0;
    g_renderer->ReleaseTarget(targets[i].depth);
    targets[i].depth = 0;
    targets[i].hC.Clear();
    targets[i].h10.Clear();
    targets[i].h14.Clear();
    targets[i].h18.Clear();
    targets[i].index1C = -1;
    targets[i].index20 = -1;
    targets[i].index24 = -1;
    targets[i].minZ = 0.0f;
    targets[i].maxZ = 1.0f;
    targets[i].x = 0;
    targets[i].y = 0;
    targets[i].height = 0;
    targets[i].width = 0;
  }
}
}
