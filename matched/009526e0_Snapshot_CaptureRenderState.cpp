// STATUS: MATCH
// DOES: [Network] Collects the present state of the own match for the server list.
// NAME: sr::GameStatus::FillFromCurrentGame
struct R4 {
  int v;
  R4(const R4& o) : v(o.v) {}
};

struct I64 { int lo, hi; I64& operator=(I64 o) { hi = o.hi; lo = o.lo; return *this; } };
struct Sub {
  char pad_0[0x20];
  I64 a;                // 0x20
  char pad_28[8];
  I64 b;                // 0x30
  char pad_38[0xc8 - 0x38];
  unsigned char flag;   // 0xc8
};
struct Net {
  virtual void v00();
  virtual void v01();
  virtual void v02();
  virtual void v03();
  virtual void v04();
  virtual void v05();
  virtual void v06();
  virtual int Tick();          // 0x1c
  char pad_4[0x10 - 4];
  int frame;                   // 0x10
  Sub* GetSub();               // 0x680cd0
  bool IsListEmpty();          // 0x682cf0
  bool IsStateTwo();           // 0x682d10
  R4 AveragePing();            // 0x684d30
  R4 MaxSeq();                 // 0x684db0
  R4 MinUserId();              // 0x684e20
  int GetNested();             // 0x641520
};
extern Net g_net;              // 0x193e520

struct Res { char pad_0[0x54]; int v; };
struct Game {
  char pad_0[0xc8];
  int c8;                      // 0xc8
  char pad_cc[0x2e8 - 0xcc];
  int e8;                      // 0x2e8
  int ec;                      // 0x2ec
  Res* Resolve(int i);         // 0x4e70e0
};
extern Game* g_game;           // 0x127905c

struct Renderer {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
  virtual void v0C(); virtual void v0D(); virtual void v0E(); virtual void v0F();
  virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
  virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
  virtual void v18(); virtual void v19(); virtual void v1A(); virtual void v1B();
  virtual void v1C(); virtual void v1D(); virtual void v1E(); virtual void v1F();
  virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
  virtual void Sync();         // 0x90
};
extern Renderer* g_renderer;   // 0x1277b7c

struct Sum { unsigned short Checksum(); };   // 0x679e10
extern Sum* g_sum;             // 0x1278c34

struct Opt { bool on; int Get(); };          // 0x661b20
extern Opt g_opt;              // 0x153e260
extern bool g_overrideOn;      // 0x10fc7f0
extern float g_overrideVal;    // 0x10fc8cc

__forceinline unsigned Mod32(const int& a, const int& b) { return (unsigned)(a - b) & 0x1f; }
struct Clock {
  int lo; int hi; int tick; int nested;
  void Update() { lo = (tick - nested) & 0x1f; }
};
struct Snapshot {
  int state;        // 0x0
  int checksum;     // 0x4
  int frame;        // 0x8
  int limit;        // 0xc
  float f10;        // 0x10
  int ping;         // 0x14
  int seq;          // 0x18
  int minUser;      // 0x1c
  I64 a;            // 0x20
  I64 b;            // 0x28
  Clock clock;      // 0x30
  int e8;           // 0x40
  int ec;           // 0x44
  int c8;           // 0x48
  int r1;           // 0x4c
  int r0;           // 0x50
  bool valid;       // 0x54
  bool b55;         // 0x55
  bool b56;         // 0x56
  int flag;         // 0x58
  bool Capture();
};

// FUNCTION: 009526e0
bool Snapshot::Capture()
{
  Net* net = (Net*)(void*)&g_net;
  Sub* s = g_net.GetSub();
  valid = false;
  Game* g = g_game;
  if (g) {
    g_renderer->Sync();
    Res* q1 = g->Resolve(1);
    Res* q0 = g->Resolve(0);

    state = (!g_net.IsListEmpty() && !g_net.IsStateTwo()) ? 1 : 0;
    checksum = g_sum->Checksum();
    frame = g_net.frame;
    b55 = true;
    b56 = true;
    limit = 64000;
    if (g_opt.on) limit = g_opt.Get();
    f10 = 0.0f;
    if (g_overrideOn) f10 = g_overrideVal;
    ping = g_net.AveragePing().v;
    seq = g_net.MaxSeq().v;
    minUser = g_net.MinUserId().v;
    c8 = g->c8;
    r1 = q1->v;
    r0 = q0->v;
    a = s->a;
    b = s->b;
    clock.tick = net->Tick();
    clock.nested = g_net.GetNested();
    clock.Update();
    clock.hi = 0;
    e8 = g->e8;
    ec = g->ec;
    flag = s->flag;
    valid = true;
  }
  return valid;
}
