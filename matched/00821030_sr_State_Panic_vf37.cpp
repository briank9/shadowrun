// STATUS: MATCH
// DOES: [AI] Ends the panic and brings the mood of the character back to normal.
// NAME: sr::State_Panic::Leave
struct Ctrl {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5();
  virtual void SetMode(int m, int a, int b);   // +0x18
};
struct Obj {
  char pad_0[0x184]; Ctrl* ctrl;
  int FindFirstOfType(unsigned type);   // 0x5c7b50
};
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];
extern unsigned g_panicType;   // 0x19596c8

__forceinline Obj* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o; unsigned hh = h; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

namespace gaia {
struct State_nullLower {
  char pad_0[0x20];
  unsigned handle;   // +0x20
  void vf37();
};
}
namespace sr {
struct State_Panic : gaia::State_nullLower {
  char pad_24[0x94 - 0x24];
  unsigned short field_94;
  void vf37();
};
}

// FUNCTION: 00821030
void sr::State_Panic::vf37() {
  Obj* o = Resolve(&g_HandleTable[handle & 0xffff], handle);
  field_94 = 0;
  Ctrl* c = o->ctrl;
  if (o->FindFirstOfType(g_panicType)) c->SetMode(2, 0, 0);
  else c->SetMode(1, 0, 0);
  gaia::State_nullLower::vf37();
}
