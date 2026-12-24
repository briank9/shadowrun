// STATUS: 99.2% every instruction right; left: two stack slots swapped (the constant tag at +18h and the saved third parameter at +1Ch)
// DOES: [Network] Starts the game as a party client: fills in the endpoint from the given address and the default port, logs it, makes a random connection identifier and starts the network layer with them; always returns 0x3ec.
// NAME: Netlib::Network::StartPartyClient
void LogLock();
void LogUnlock();

struct LogConfig {
  char pad[9];
  bool a, b, c;
  char padC[0x60];
  int threshold;
};

struct LogChannel {
  LogConfig* config;
  int level, flags;
  LogChannel(int, const char*);
  int Threshold() const { return config->threshold; }
  bool Enabled() const {
    return (config->a || config->b || config->c) && level >= Threshold();
  }
};

extern LogChannel* g_networkLog;
void Log_PrintFormatted(LogChannel*, const char*, ...);

struct Session { int key; const char* name; const char* N() const { return name; } };
Session* Singleton_GetLazy();

struct Tag {
  int value;
  Tag(int v) : value(v) {}
  Tag(const Tag& t) : value(t.value) {}
};

struct Token {
  int low, high;
  Token() : low(0), high(0x80000000) {}
  void Generate();
};
extern const int g_defaultPort;

namespace Netlib {
struct IdentifierBase {
  virtual void Format();
  char name[0x40];
  int reserved;
  Token token;
  IdentifierBase() { name[0] = 0; }
};
struct DyconetIdentifier : IdentifierBase {
  virtual void Format();
};

struct DyconetConnectionIdentifier : DyconetIdentifier {
  virtual void Format();
  void Generate() {
    token.Generate();
    name[0] = 0;
  }
};

struct NetworkAddress {
  virtual void Format();
  char name[0x40];
  bool isNull;
  char address[37];
  NetworkAddress() : isNull(true) { name[0] = 0; }
};

struct AddressBase {
  virtual void Format();
  char name[0x40];
  AddressBase() { name[0] = 0; }
};

struct NetworkTrunkPortAddress : AddressBase {
  virtual void Format();
  NetworkAddress addr;
  int trunk;
  int port;
  NetworkTrunkPortAddress() : trunk(4), port(0x80000000) {}
  void Set(const NetworkAddress&, const int&, const int&);
};

struct Manager;
struct Manager {
  virtual void s00();  virtual void s01();  virtual void s02();  virtual void s03();
  virtual void s04();  virtual void s05();  virtual void s06();  virtual void s07();
  virtual void s08();  virtual void s09();  virtual void s10();  virtual void s11();
  virtual void s12();  virtual void s13();  virtual void s14();  virtual void s15();
  virtual void s16();  virtual void s17();  virtual void s18();  virtual void s19();
  virtual void s20();  virtual void s21();  virtual void s22();  virtual void s23();
  virtual void s24();  virtual void s25();  virtual void s26();  virtual void s27();
  virtual int Start(void*, void*, const int&, void*, Tag,
                    const NetworkTrunkPortAddress&, void*, int,
                    const DyconetConnectionIdentifier&);   // +0x70
};
extern Manager g_manager;

inline Manager& Mgr() { return g_manager; }
struct Network {
  int StartPartyClient(void*, void*, void*, const NetworkAddress&, void*, int, int, int);
};

// FUNCTION: 0069dd10
int Network::StartPartyClient(void* a, void* b, void* c, const NetworkAddress& addr, void* d, int, int, int) {
  struct Peer {
    DyconetIdentifier id;
    NetworkTrunkPortAddress endpoint;
  } peer;
  NetworkTrunkPortAddress& endpoint = peer.endpoint;
  endpoint.Set(addr, 1, g_defaultPort);
  LogChannel* log = g_networkLog;
  if (!log) {
    LogLock();
    log = g_networkLog;
    if (!log) {
      static LogChannel channel(1, "network:status");
      log = &channel;
      g_networkLog = log;
    }
    LogUnlock();
  }
  if (log->Enabled())
    Log_PrintFormatted(log, "%s starting up as party client", Singleton_GetLazy()->N());

  DyconetConnectionIdentifier connection;
  connection.Generate();
  int t = 1;
  Mgr().Start(a, b, t, c, Tag(1), endpoint, d, 1, connection);
  return 0x3ec;
}
}


