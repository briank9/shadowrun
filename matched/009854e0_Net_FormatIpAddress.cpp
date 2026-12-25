// STATUS: MATCH
// DOES: [Network] Finds a server of LIVE, stores its address as text and as number and asks it for a session.
// Net_FormatIpAddress
struct InAddr {
  union {
    struct { unsigned char b1, b2, b3, b4; } b;
    unsigned long addr;
  };
};

struct LiveSvc {
  bool CheckSignIn(int user);
  bool FindAddr(InAddr* out);
};

struct StdString {
  int d[7];
  __declspec(dllimport) StdString& operator=(const char* s);
};

extern "C" __declspec(dllimport) unsigned short __stdcall htons(unsigned short v);
int Fmt(char* buf, unsigned n, const char* fmt, ...);

struct NetConn {
  char pad_0[0x18];
  StdString host;
  char pad_34[0x70 - 0x34];
  short family;
  unsigned short port;
  unsigned long addr;
  char pad_78[0xac - 0x78];
  unsigned short portHost;
  char pad_ae[0xb4 - 0xae];
  bool ok;
  char pad_b5[0xb8 - 0xb5];
  int user;
  LiveSvc live;
  bool Build();
  bool FormatIp();
};

// FUNCTION: 009854e0
bool NetConn::FormatIp() {
  InAddr a;
  a.addr = 0;
  if (!live.CheckSignIn(user)) return false;
  if (!live.FindAddr(&a)) return false;
  char buf[0x104];
  Fmt(buf, 0x103, "%d.%d.%d.%d", a.b.b1, a.b.b2, a.b.b3, a.b.b4);
  buf[0x103] = 0;
  host = buf;
  addr = a.addr;
  port = htons(portHost);
  family = 2;
  if (addr == 0) return false;
  return ok = Build();
}
