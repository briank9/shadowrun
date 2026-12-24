// STATUS: MATCH
// DOES: [Network] Tells the host of the party whether this member can go along to a match.
// NAME: PCNetwork::PartyConnection::SendMemberResponse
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
  LogSlot(int level, const char* name);
  bool Enabled() const {
    LogObj* o = obj;
    return (o->f9 != 0 || o->fa != 0 || o->fb != 0) && level >= o->f6c;
  }
};

void __stdcall CritSect_EnterAddRef();
void __stdcall CritSection_ReleaseRef();
int __cdecl Log_PrintFormatted(LogSlot*, const char*, ...);
extern const char* g_responseNames[];

struct UserIdentifier {
    void* vtable;
    char name[0x40];
    unsigned __int64 id;
};

struct MessagePipe;
struct PartyMemberResponseMessage {
    char header[0x10];
    UserIdentifier user;
    int response;
    PartyMemberResponseMessage(MessagePipe*, const UserIdentifier&, const int&);
};

struct MessagePipe {
    bool IsStopped();
    void Send(PartyMemberResponseMessage*);
};

struct Authority {
    virtual void BuildName();
    char name[0x40];
    char pad_44[0xb08 - 0x44];
    MessagePipe* pipe;
    const char* Name() {
        if (!name[0]) BuildName();
        return name;
    }
};

struct Party {
    char pad_0[0xca8];
    Authority* authority;
    UserIdentifier GetUserIdentifier();
    void SendAuthorityResponse(const int& response);
};

// FUNCTION: 00693e40
void Party::SendAuthorityResponse(const int& response)
{
    Authority* leader = authority;
    MessagePipe* pipe = leader->pipe;
    if (!pipe->IsStopped()) {
        PartyMemberResponseMessage msg(pipe, GetUserIdentifier(), response);
        pipe->Send(&msg);
        static LogSlot* slot;
        LogSlot* log = slot;
        if (!log) {
            CritSect_EnterAddRef();
            log = slot;
            if (!log) {
                static LogSlot channel(1, "party");
                log = &channel;
                slot = log;
            }
            CritSection_ReleaseRef();
        }
        if (log->Enabled())
            Log_PrintFormatted(log, "Sent %s response to authority at %s",
                               g_responseNames[response], authority->Name());
    } else {
        static LogSlot* slot;
        LogSlot* log = slot;
        if (!log) {
            CritSect_EnterAddRef();
            log = slot;
            if (!log) {
                static LogSlot channel(2, "party");
                log = &channel;
                slot = log;
            }
            CritSection_ReleaseRef();
        }
        if (log->Enabled())
            Log_PrintFormatted(log, "Message pipe to authority is stopped; unable to send %s response to authority at %s",
                               g_responseNames[response], authority->Name());
    }
}
