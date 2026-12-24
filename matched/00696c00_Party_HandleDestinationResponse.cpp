// STATUS: MATCH
// DOES: [Network] Handles the answer to the wish to take the party to another match.
// NAME: PCNetwork::PartyConnection::HandleDestinationResponse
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

struct Sender {
  virtual int FillName();
  char name[0x40];
  const char* Name() { if (!name[0]) FillName(); return name; }
};

struct Connection {
  char pad_0[0x8080];
  Sender* sender;
  Sender* GetSender() { return sender; }
};
struct PartyDestinationResponseMessage {
  char pad_0[8];
  Connection* connection;
  int pad_c;
  int response;
  Connection* GetConnection() { return connection; }
};
extern const char* g_destinationResponses[];      // 0x10ff94c

struct Party {
  char pad_0[0xca8];
  Sender* authority;
  char pad_cac[0x12c0 - 0xcac];
  int destinationResponse;
  char pad_12c4[0x15fd - 0x12c4];
  bool waitingForResponse;
  bool IsLeader();                                // 0x693710
  void HandleDestinationResponse(PartyDestinationResponseMessage* m);
};

// FUNCTION: 00696c00
void Party::HandleDestinationResponse(PartyDestinationResponseMessage* m)
{
  {
    static LogSlot* s_received;
    LogSlot* p = s_received;
    if (!p) {
      CritSect_EnterAddRef();
      p = s_received;
      if (!p) {
        static LogSlot received(1, "party");
        p = &received;
        s_received = p;
      }
      CritSection_ReleaseRef();
    }
    if (p->Enabled1()) {
      const char* response = g_destinationResponses[m->response];
      Sender* sender = m->GetConnection()->GetSender();
      Log_PrintFormatted(p, "Received PartyDestinationResponseMessage message from %s, response is %s",
                         sender->Name(), response);
    }
  }

  if (m->GetConnection()->GetSender() == authority) {
    if (IsLeader()) {
      switch (m->response) {
      case 1: destinationResponse = 1; break;
      case 2: destinationResponse = 2; break;
      case 3: destinationResponse = 3; break;
      case 4: destinationResponse = 4; break;
      case 5: destinationResponse = 5; break;
      }
      waitingForResponse = false;
    } else {
      static LogSlot* s_nonleader;
      LogSlot* p = s_nonleader;
      if (!p) {
        CritSect_EnterAddRef();
        p = s_nonleader;
        if (!p) {
          static LogSlot nonleader(2, "party");
          p = &nonleader;
          s_nonleader = p;
        }
        CritSection_ReleaseRef();
      }
      if (p->Enabled())
        Log_PrintFormatted(p, "Non-leader received PartyDestinationResponseMessage");
    }
  } else {
    static LogSlot* s_unauthorized;
    LogSlot* p = s_unauthorized;
    if (!p) {
      CritSect_EnterAddRef();
      p = s_unauthorized;
      if (!p) {
        static LogSlot unauthorized(2, "party");
        p = &unauthorized;
        s_unauthorized = p;
      }
      CritSection_ReleaseRef();
    }
    if (p->Enabled())
      Log_PrintFormatted(p, "Leader received PartyDestinationResponseMessage from %s, who is not the party authority",
                         m->GetConnection()->GetSender()->Name());
  }
}
