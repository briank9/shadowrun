// STATUS: 50.3% scheduling only: original loads the global pair after this->id (ours hoists it into the prologue) and stores the name byte before push 0
// Netlib::PortAddress::ctor_dtor (really a net-manager method): builds a local PortAddress + trailer, fills it
// from the global table (0x153ef88) using the message's address at +0xf8, copies the trailer into the message.
extern void* vt_PortAddress;   // 0xf0f4ec
extern int g_10f55e8;
extern int g_10f55ec;

struct PortAddress {
  void* vt; char b; char buf[0x3f];
  PortAddress() { b = 0; vt = &vt_PortAddress; }
};
struct FullAddr {
  PortAddress pa;   // 0x0
  int a;            // 0x44
  int lo, hi;       // 0x48
};

struct Msg {
  char pad_0[0x58];
  PortAddress pa;   // 0x58
  int a, lo, hi;    // 0x9c
  char pad_a8[0xf8 - 0xa8];
  char src[1];      // 0xf8
};

struct Table { void CopyEntry64(FullAddr* dst, void* src); };
extern Table g_table;          // 0x153ef88

struct NetMgr {
  char pad_0[0xa7fc];
  int id;           // 0xa7fc
  void Enqueue(Msg* m, int f);     // 0x663da0
  void Send(Msg* m);
};

// FUNCTION: 00664e20
void NetMgr::Send(Msg* m) {
  FullAddr local;
  local.lo = g_10f55e8;
  local.hi = g_10f55ec;
  local.a = id;
  g_table.CopyEntry64(&local, m->src);
  m->pa.b = 0;
  m->lo = local.lo;
  m->hi = local.hi;
  m->a = local.a;
  Enqueue(m, 0);
}
