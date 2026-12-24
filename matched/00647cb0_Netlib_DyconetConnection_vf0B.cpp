// STATUS: MATCH
// DOES: [Network] Prepares a connection for creating or joining a session and clears its counters.
// NAME: Netlib::DyconetConnection::Initialize
struct Tag { int v; Tag(int x) : v(x) {} Tag(const Tag& o) : v(o.v) {} };
struct IAlloc { virtual void f0(); virtual void f1(); virtual void f2(); virtual void* Alloc(unsigned sz, Tag t); virtual void Free(void* p, Tag t); };
extern IAlloc* g_alloc;

namespace Netlib {
struct DyconetConnection;
struct HiveInner { char pad_0[0x25c]; DyconetConnection* conn; };
struct DyconetHive {
  int pad_0[2];
  HiveInner* inner;
  int pad_c[9];
  DyconetConnection* conn;
  int pad_34;
  DyconetHive();
  static void* operator new(unsigned sz) { IAlloc* al = g_alloc; return al->Alloc(sz, Tag(0x43)); }
  static void operator delete(void* p) { IAlloc* al = g_alloc; al->Free(p, Tag(0x43)); }
};
struct HiveSlot {
  char d[0xab020];
  void SetPendingParam(DyconetConnection* c); // 0x667200
};
struct NetworkAddress {
  char pad_0[0x15198];
  HiveSlot slots[4]; // 0x128f1d8, see 0x631e90
};
struct NetSlot { char d[0x4c8]; };
extern NetworkAddress g_networkAddress;  // 0x127a040
extern NetSlot g_netSlots[];
struct Ref { DyconetConnection* p; Ref(DyconetConnection* x) : p(x) {} };
struct ConnList { __declspec(noalias) void PushBack(const Ref& c); };
extern ConnList* g_connList;
struct Timer { int d; void SetFrequency(int hz); };
__forceinline DyconetHive* CreateHive() { return new DyconetHive(); }
__forceinline void Register(DyconetConnection* c) { g_connList->PushBack(Ref(c)); }

struct DyconetConnection {
  void* vt;
  int pad_4;
  int f_8, f_c, f_10;
  char pad_14[0x80 - 0x14];
  int f_80;
  char pad_84[0x6fc - 0x84];
  HiveSlot* hiveSlot;
  char pad_700[0x718 - 0x700];
  int f_718;
  int f_71c;
  float f_720;
  int f_724;
  Timer t_728;
  char pad_72c[0x8b8 - 0x72c];
  double d_8b8;
  double d_8c0;
  int f_8c8, f_8cc, f_8d0, f_8d4, f_8d8;
  int pad_8dc;
  int f_8e0, f_8e4, f_8e8, f_8ec, f_8f0;
  int pad_8f4;
  int f_8f8;
  int pad_8fc;
  Timer t_900;
  char pad_904[0xa94 - 0x904];
  NetSlot* netSlot;
  char pad_a98[0xca8 - 0xa98];
  int f_ca8;
  char pad_cac[0xe00 - 0xcac];
  int f_e00;
  bool f_e04;
  char pad_e05[0xe28 - 0xe05];
  DyconetHive* hive;
  char pad_e2c[0xe80 - 0xe2c];
  int f_e80;
  char pad_e84[0xef0 - 0xe84];
  bool f_ef0;
  char pad_ef1[0xf70 - 0xef1];
  int f_f70;
  void vf0B(int* a, int* b, int* c, int d, int slot);
};

// FUNCTION: 00647cb0
void DyconetConnection::vf0B(int* a, int* b, int* c, int d, int slot)
{
  f_8 = *a;
  f_c = *b;
  f_10 = *c;
  f_718 = d;
  hiveSlot = &g_networkAddress.slots[slot];
  hiveSlot->SetPendingParam(this);
  netSlot = &g_netSlots[slot];
  Register(this);
  DyconetHive* h = CreateHive();
  hive = h;
  h->conn = this;
  h->inner->conn = this;
  f_71c = 0;
  f_724 = 0;
  f_8f8 = 0;
  f_720 = 0.1f;
  t_728.SetFrequency(40000);
  t_900.SetFrequency(40000);
  f_e00 = 0;
  f_ca8 = 0;
  f_80 = 0;
  f_e80 = 5;
  f_ef0 = false;
  f_f70 = 0;
  f_8e0 = 0;
  f_8e4 = 0;
  f_8e8 = 0;
  f_8ec = 0;
  f_8f0 = 0;
  f_8c8 = 0;
  f_8cc = 0;
  f_8d0 = 0;
  f_8d4 = 0;
  f_8d8 = 0;
  d_8b8 = 1.0;
  d_8c0 = 1.0;
  f_e04 = false;
}
}
