// STATUS: 93.1% volatile pack-pin on Tag + Tag(1) by-value; left: mov ecx,1/push ecx vs push 1/imm Tag stores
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

struct Session { int key; const char* name; };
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
struct ManagerVTable {
  void* slots[28];
  int (__thiscall *Start)(Manager*, void*, void*, const Tag&, void*, Tag,
                         const NetworkTrunkPortAddress&, void*, int,
                         const DyconetConnectionIdentifier&);
};
struct Manager { ManagerVTable* vtable; };
extern Manager g_manager;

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
    Log_PrintFormatted(log, "%s starting up as party client", Singleton_GetLazy()->name);

  DyconetConnectionIdentifier connection;
  connection.Generate();
  Tag trunk(1);
  *(volatile int*)&trunk.value = trunk.value;
  g_manager.vtable->Start(&g_manager, a, b, trunk, c, Tag(1), endpoint, d, 1, connection);
  return 0x3ec;
}
}


