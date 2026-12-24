// STATUS: MATCH
// DOES: [Network] Starts an own match on this machine as the server.
// NAME: sr::srApplication::HostSession
struct WS {
  char* s;
  WS() : s(0) {}
};

struct Id8 { unsigned lo, hi; };
extern Id8 g_netId;            // 0x19541f0
struct Key10 { unsigned short w[5]; };

struct Info {
  Id8 id;
  Key10 key;
  WS a;
  WS b;
  Info() {}
  ~Info() throw();             // 0x67baa0
};

struct S10 { short s[5]; };
struct S18 { short s[9]; };

struct IIdent {
  virtual void v0();
  int data[16];
};
struct KeyPair : IIdent {
  virtual void v1();
  S10 a;
  S18 b;
};

int Net_Rand();                // 0x487f60

struct Sub { int v; };
struct Svc {
  void Send(const unsigned& a, const Sub& b, const int& c, void* tbl, Info* info, int d, KeyPair kp);   // 0x67bb30
};
extern Svc* g_svc;             // 0x1278c34
extern char g_1101d18;

struct Mgr {
  char pad_0[0x1c6];
  char f1c6;
  char f1c7;
  void Refresh();              // 0x786fc0
  void Init(const unsigned& a, const Sub& b, const int& c, int d, KeyPair kp);
};

// FUNCTION: 00788c90
void Mgr::Init(const unsigned& a, const Sub& b, const int& c, int d, KeyPair kp)
{
  Info info;
  Svc* s = g_svc;
  int r = Net_Rand() % 32000;
  *(Id8*)&info.key = g_netId;
  info.id = g_netId;
  info.key.w[0] ^= r;
  info.key.w[1] ^= r;
  info.key.w[2] ^= r;
  info.key.w[3] ^= r;
  info.key.w[4] = r;
  s->Send(a, b, c, &g_1101d18, &info, d, kp);
  Refresh();
  f1c6 = 1;
  f1c7 = 1;
}
