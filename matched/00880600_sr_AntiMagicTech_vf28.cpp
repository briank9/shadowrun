// STATUS: MATCH
// DOES: [Tech] Switches a tech on: effects, recharge time and the message that it was used.
// NAME: sr::Tech::SwitchOn
// sr::AntiMagicTech::vf28: resolve the owner handle; if it is active, notify through virtuals, latch two
// floats from the sub-object at +0x1c and broadcast a 24-byte receiver message carrying the owner's 16-bit id.
struct HandleObj {
  bool IsReady();                      // 0x7afa30
  char pad_0[4];
  unsigned short field_4;
};

struct Target { char pad_0[0x98]; float f98; float f9c; };
struct Sub1c { Target* Get(); };       // 0x7d1830

struct Id16 { unsigned short v; unsigned short hi; };
struct IdWide { Id16 id; int extra; };
struct ReceiverDataMsg {
  void* vftable;
  int a;
  int b;
  int c;
  Id16 payload;
  int result;
};

struct HandleEntry { HandleObj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];
extern char ReceiverDataMsg_vftable[];     // 0x00f204ec
extern void* g_EventDispatcher;            // DAT_01279268
void __cdecl EventDispatcher_Broadcast(void* msg, void* dispatcher);

__forceinline HandleObj* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  HandleObj* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o;
  unsigned hh = h;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

__forceinline void Post(int r, unsigned short id) {
  IdWide pl;
  pl.id.v = id;
  ReceiverDataMsg m;
  m.result = r;
  m.a = 0x18;
  m.b = 0;
  m.c = 0;
  m.vftable = ReceiverDataMsg_vftable;
  m.payload = pl.id;
  EventDispatcher_Broadcast(&m, g_EventDispatcher);
}

#define V4(n) virtual void n##0(); virtual void n##1(); virtual void n##2(); virtual void n##3();
namespace sr {
struct AntiMagicTech {
  V4(a0) V4(a1) V4(a2) V4(a3) V4(a4)       // 0x00-0x4c
  virtual int vf14();                      // 0x50
  V4(b0) V4(b1) V4(b2) V4(b3) virtual void b40();   // 0x54-0x94
  virtual void vf26(HandleObj* o);         // 0x98
  V4(c0) virtual void c10(); virtual void c11(); virtual void c12();   // 0x9c-0xb4
  virtual void vf2e();                     // 0xb8
  char pad_4[0x18];
  Sub1c s1c;                               // 0x1c
  char pad_1d[0x28 - 0x1d];
  unsigned h;                              // 0x28
  bool b2c;                                // 0x2c
  char pad_2d[0x3c - 0x2d];
  float f3c;                               // 0x3c
  float f40;                               // 0x40
  void vf28(int a);
};
}

// FUNCTION: 00880600
void sr::AntiMagicTech::vf28(int a) {
  HandleObj* o = Resolve(&g_HandleTable[h & 0xffff], h);
  if (!o->IsReady()) return;
  vf26(o);
  vf2e();
  b2c = true;
  Target* t = s1c.Get();
  f3c = t->f98;
  f40 = t->f9c;
  int r = vf14();
  Post(r, o->field_4);
}
