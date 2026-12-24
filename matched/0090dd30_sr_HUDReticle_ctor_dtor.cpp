// STATUS: MATCH
// DOES: [HUD] Destructor of the crosshair: releases its pictures and textures.
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
extern int g_heap;
void __stdcall Mem_FreeOrRelease(void* p, int heap) throw();

struct WS {
  char* s;
  long* Rc() const { return (long*)(s - 4); }
  static void Free(void* p) { Mem_FreeOrRelease(p, g_heap); }
  ~WS() { if (s != 0) { if (InterlockedDecrement(Rc()) == 0) Free(s - 4); } }
};

struct Elem7 {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
};

struct PtrQueue {
  int d[5];
  void Queue_DrainItems();     // 0x4b5090
  ~PtrQueue() throw();         // 0x4756d0
};

struct TableRef {
  unsigned h;
  ~TableRef();                 // 0x40155f
};

namespace sr {
struct HUDElement {
  int pad_04[(0x100 - 4) / 4];
  virtual ~HUDElement();
};

struct HUDReticle : HUDElement {
  Elem7* m100;                 // +0x100
  int pad_104[2];
  Elem7* m10c;                 // +0x10c
  Elem7* m110;                 // +0x110
  int pad_114[(0x138 - 0x114) / 4];
  PtrQueue q;                  // +0x138
  TableRef r14c;               // +0x14c
  TableRef r150;               // +0x150
  int pad_154[(0x220 - 0x154) / 4];
  WS s220;                     // +0x220
  WS s224;                     // +0x224
  int pad_228[(0x238 - 0x228) / 4];
  WS s238;                     // +0x238
  virtual ~HUDReticle();
};

// FUNCTION: 0090dd30
HUDReticle::~HUDReticle()
{
  q.Queue_DrainItems();
  m100->v7();
  m10c->v7();
  m110->v7();
}
}
