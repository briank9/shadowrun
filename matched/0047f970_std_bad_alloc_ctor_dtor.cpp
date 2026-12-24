// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Debug] Creates the event log in memory and registers its log channels.
// NAME: EventLog::EventLog
#include <new>
#include <string.h>
void* __stdcall Mem_AllocWithTlsHeap(unsigned int n, void* heap);
extern void* DAT_011e86d8;

struct RcStr {
  char* s;
  RcStr() : s(0) {}
  ~RcStr();
  RcStr& operator=(const char* src);          // 0x467930
};

struct WCs {
  int d[0x10];
  WCs* Init();                                // 0x6586f0
};

struct CsHolder {
  WCs cs;                                     // +0x08
  int pad48[2];
  CsHolder() { cs.Init(); }
  ~CsHolder();
};

struct Logger {
  virtual void v0();
  virtual void v1();
  virtual void Register(const char* name, int a, int b);
};
Logger* __cdecl GetLogger();                  // 0x633280

struct EventLog;
extern EventLog* g_eventLog;                  // 0x1268e54
extern const char g_eventLogName[];           // 0xf0b108

struct EventLog {
  char* buf;                                  // +0x00
  RcStr name;                                 // +0x04
  CsHolder lock;                              // +0x08
  int count;                                  // +0x50
  bool busy;                                  // +0x54
  EventLog();
};

inline void ClearLog() {
  if (g_eventLog) {
    memset(g_eventLog->buf, 0, 0x80000);
    g_eventLog->count = 0;
  }
}

// FUNCTION: 0047f970
EventLog::EventLog() : buf(0) {
  count = 0;
  busy = false;
  g_eventLog = this;
  name = g_eventLogName;
  void* p = Mem_AllocWithTlsHeap(0x80000, DAT_011e86d8);
  if (!p) throw std::bad_alloc();
  buf = (char*)p;
  ClearLog();
  Logger* l = GetLogger();
  if (l) {
    l->Register("srm:startup", 1, 7);
    l->Register("cheat", 1, 7);
    l->Register("srm:trueskill", 1, 7);
    l->Register("srm:botadded", 1, 7);
    l->Register("srm:buymagic", 1, 7);
    l->Register("srm:buytech", 1, 7);
    l->Register("srm:buyweapon", 1, 7);
    l->Register("srm:death", 1, 7);
    l->Register("srm:gameend", 1, 7);
    l->Register("srm:gamestart", 1, 7);
    l->Register("srm:leavegame", 1, 7);
    l->Register("srm:pickupweapon", 1, 7);
    l->Register("srm:playeradded", 1, 7);
    l->Register("srm:playerdropped", 1, 7);
    l->Register("srm:playerroundstart", 1, 7);
    l->Register("srm:receivemoney", 1, 7);
    l->Register("srm:roundend", 1, 7);
    l->Register("srm:roundstart", 1, 7);
    l->Register("srm:suicide", 1, 7);
    l->Register("srm:teamwins", 1, 7);
    l->Register("srm:join", 1, 7);
    l->Register("srm:disconnect", 1, 7);
    l->Register("srm:conduit", 1, 7);
    l->Register("srm:mmparm", 1, 7);
    l->Register("srm:mmres", 1, 7);
    l->Register("srm:mmproc", 1, 7);
    l->Register("srm:mmqos", 1, 7);
    l->Register("srm:auth", 1, 7);
    l->Register("srm:server", 1, 7);
  }
}
