// STATUS: 97.2% Only the 4 lazy-log cache loads in the response branches are scheduled after the counter store (orig loads cached first). Whole body in __forceinline HandleImpl(Party*, m) with Party& s = *ps fixed the ebx/ebp/edi roles; user name read before the response name.
struct LogObj {
  char pad_0[9];
  char f9;
  char fa;
  char fb;
  char pad_c[0x60];
  int f6c;
};

struct LogSlot {
  LogObj* obj;
  int level;
  int pad_8;
  LogSlot(int level, const char* name);   // 0x473140
  bool CheckEnabled() const;              // 0x43e760
  bool Enabled() const {
    LogObj* o = obj;
    return (o->f9 != 0 || o->fa != 0 || o->fb != 0) && level >= o->f6c;
  }
  bool Enabled1() const {
    LogObj* o = obj;
    if (o->f9 != 0 || o->fa != 0 || o->fb != 0) { int t = o->f6c; if (level >= t) return true; }
    return false;
  }
};

void __stdcall CritSect_EnterAddRef();     // 0x471d60
void __stdcall CritSection_ReleaseRef();   // 0x471d80
int __cdecl Log_PrintFormatted(LogSlot*, const char*, ...);   // 0x472900

struct UserId {
  virtual void FillName();
  char name[0x40];
  const char* Name() { if (!name[0]) FillName(); return name; }
};

struct Conn {
  char pad_0[0x8080];
  UserId* user;         // +0x8080
};

struct ResponseMessage {
  char pad_0[8];
  Conn* conn;
  int pad_c;
  UserId user;
  char pad_54[12];
  int response;
};

struct Node {};
struct Iter {
  Node* n;
  Iter() {}
  Iter(const Iter& o) : n(o.n) {}
};
struct UserMap {
  char pad[0x60];
  Node end;
  Iter End() { Iter p; p.n = &end; return p; }
  Iter Find(const UserId& key);
};
struct Leader {
  char pad[0x1c0];
  int phase;
  bool Matches(const UserId& user);
};
extern char g_portVtable[];
struct PortAddress {
  void* vtable;
  char text[64];
  char address[10];
  char alternate[18];
  PortAddress() { text[0] = 0; vtable = g_portVtable; address[0] = 1; alternate[0] = 1; }
};
struct NetworkAddress {
  char buf[0xb8];
  NetworkAddress();                       // 0x412620
};
void* PhaseChange_CreateAndLog(int, PortAddress*, NetworkAddress*, int*, bool);
extern const char* g_responseNames[];
extern const char* g_phaseNames[];

struct Party {
  char pad[0xf88];
  Leader leader;
  char pad_114c[0x15f4-0x114c];
  unsigned expected;
  unsigned responded;
  UserMap* Members();                     // 0x63d950
  bool IsAuthority();                     // 0x63d190
  void AuthorizeTransaction(void*);       // 0x64b460
  void HandleMemberResponse(ResponseMessage* m);
};

#define PARTY_CHANNEL(priority) \
  static LogSlot* cached; \
  LogSlot* log = cached; \
  if (!log) { \
    CritSect_EnterAddRef(); \
    log = cached; \
    if (!log) { \
      static LogSlot channel(priority, "party"); \
      log = &channel; \
      cached = log; \
    } \
    CritSection_ReleaseRef(); \
  }

#define PARTY_LOG(priority, check, ...) do { \
  PARTY_CHANNEL(priority) \
  if (log->check()) Log_PrintFormatted(log, __VA_ARGS__); \
} while (0)

#define PARTY_LOG_WITH_STMT(priority, check, stmt, ...) do { \
  static LogSlot* cached; \
  LogSlot* log = cached; \
  stmt; \
  if (!log) { \
    CritSect_EnterAddRef(); \
    log = cached; \
    if (!log) { \
      static LogSlot channel(priority, "party"); \
      log = &channel; \
      cached = log; \
    } \
    CritSection_ReleaseRef(); \
  } \
  if (log->check()) Log_PrintFormatted(log, __VA_ARGS__); \
} while (0)

__forceinline const char* NameOf(Conn* c) { UserId& u = *c->user; return u.Name(); }
__forceinline UserId& UserOf(Conn* c) { return *c->user; }
__forceinline void HandleImpl(Party* ps, ResponseMessage* m) {
  Party& s = *ps;

  {
    extern LogSlot* g_responseLog;
    LogSlot* log = g_responseLog;
    if (!log) {
      CritSect_EnterAddRef();
      log = g_responseLog;
      if (!log) {
        static LogSlot channel(1, "party");
        log = &channel;
        g_responseLog = log;
      }
      CritSection_ReleaseRef();
    }
    if (log->Enabled1()) {
      const char* user = m->user.Name();
      const char* response = g_responseNames[m->response];
      const char* from = NameOf(m->conn);
      Log_PrintFormatted(log, "Received PartyMemberResponseMessage message from %s, response is %s from user %s", from, response, user);
    }
  }
  Leader* partyLeader = &s.leader;
  int current = partyLeader->phase;
  int partyVisibility;
  int gameVisibility;
  Iter end = s.Members()->End();
  if (s.Members()->Find(m->user).n != end.n) {
    if (s.IsAuthority() && s.responded < s.expected && (current == 1 || current == 2 || current == 4)) {
      int result = m->response;
      if (result == 5) {
        PARTY_LOG_WITH_STMT(1, CheckEnabled, --s.expected, "Now expecting one less response for the remainder of the process; after this is considered, %u of %u have responded", s.responded, s.expected);
      } else if (current == 1) {
        if (result == 0) {
          PARTY_LOG_WITH_STMT(1, CheckEnabled, ++s.responded, "Received positive response for party connectivity; %u of %u have responded", s.responded, s.expected);
        } else if (result == 1) {
          PortAddress port;
          NetworkAddress addr;
          partyVisibility = 3;
          s.AuthorizeTransaction(PhaseChange_CreateAndLog(0, &port, &addr, &partyVisibility, false));
          PARTY_LOG(1, CheckEnabled, "Received negative response for party connectivity, stopping the move; %u of %u have responded", s.responded, s.expected);
        } else {
          PARTY_LOG(2, CheckEnabled, "Unexpected response during phase %s", g_phaseNames[1]);
        }
      } else if (current == 2) {
        if (result == 2) {
          PARTY_LOG_WITH_STMT(1, CheckEnabled, ++s.responded, "Received positive response for game connectivity; %u of %u have responded", s.responded, s.expected);
        } else if (result == 3) {
          PortAddress port;
          NetworkAddress addr;
          gameVisibility = 3;
          s.AuthorizeTransaction(PhaseChange_CreateAndLog(0, &port, &addr, &gameVisibility, false));
          PARTY_LOG(1, CheckEnabled, "Received negative response for game connectivity, stopping the move; %u of %u have responded", s.responded, s.expected);
        } else {
          PARTY_LOG(2, CheckEnabled, "Unexpected response during phase %s", g_phaseNames[2]);
        }
      } else if (current == 4) {
        if (partyLeader->Matches(m->user)) {
          PARTY_LOG_WITH_STMT(1, CheckEnabled, s.responded = 1, "Received affirmitive game join response from leader");
        } else {
          PARTY_LOG(2, CheckEnabled, "Received game join response from someone other than the leader");
        }
      }
    } else if (s.IsAuthority()) {
      PARTY_LOG(2, Enabled, "Authority received PartyMemberResponseMessage at an unexpected time, phase %s, %u of %u responded",
                g_phaseNames[current], s.responded, s.expected);
    } else {
      PARTY_LOG(2, Enabled, "Non-authority received PartyMemberResponseMessage");
    }
  } else {
    PARTY_LOG(2, Enabled, "Received a PartyMemberResponseMessage from someone who is not a party member");
  }
}
// FUNCTION: 00696ee0
void Party::HandleMemberResponse(ResponseMessage* m)
{
  HandleImpl(this, m);
}
