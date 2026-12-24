// STATUS: MATCH
// DOES: [Network] Sends an answer to the request to take the party to another match.
// NAME: PCNetwork::PartyConnection::SendDestinationResponse
template<class T> inline T Tn(T x){ return x ? x : x; }
namespace Netlib { struct User { virtual void f0(); }; }
struct Id8 { int lo; int hi; };
struct SrcA { char pad_0[0x48]; };
struct DerA : SrcA, Id8 {};
inline const Id8& IdOf(const DerA* d) { return *d; }
inline bool operator==(const Id8& a, const Id8& b) { return a.lo == b.lo && a.hi == b.hi; }
struct Key { int v; };
namespace PCNetwork {
struct PartyUser : Netlib::User {
  char pad_4[0x58 - 4];
  DerA ident;
  Key key;
};
}
struct Node { char pad_0[0x50]; Netlib::User* user; Node* next; };
struct UserList { char pad_0[0x54]; Node* first; char pad_58[8]; Node end; };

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

struct MessagePipe;
extern int g_responseType;
extern const char* g_responses[];
namespace PCNetwork {
struct Message {
    virtual void Serialize();
    int type;
    MessagePipe* pipe;
    int flags;
    Message(MessagePipe* p) : type(g_responseType), pipe(p), flags(0) {}
};
struct PartyDestinationResponseMessage : Message {
    virtual void Serialize();
    int response;
    PartyDestinationResponseMessage(MessagePipe* p, int r) : Message(p), response(r) {}
};
}
struct MessagePipe {
    bool Stopped();
    void Send(PCNetwork::PartyDestinationResponseMessage&);
};
struct Connection {
    virtual void BuildName();
    char name[0xb08 - 4];
    MessagePipe* pipe;
    const char* Name() {
        if (!name[0]) BuildName();
        return name;
    }
};
// Lazy log channels as forceinline getters (p = the getter's return value gives the original esi/edi choice).
// PartySlotB's dead guarded static keeps the shared guard bit 2 and EH state 1 of the original.
__forceinline LogSlot* PartySlotA() {
        static LogSlot* slot;
        LogSlot* p = slot;
        if (!p) {
            CritSect_EnterAddRef();
            p = slot;
            if (!p) {
                static LogSlot channel(1, "party");
                p = &channel;
                slot = p;
            }
            CritSection_ReleaseRef();
        }
        return p;
}
int Zero() throw();
__forceinline LogSlot* PartySlotB(int lv) {
    if (lv == 1) { static int d = Zero(); (void)d; }
        static LogSlot* slot;
        LogSlot* p = Tn(slot);
        if (!p) {
            CritSect_EnterAddRef();
            p = slot;
            if (!p) {
                static LogSlot channel(2, "party");
                p = &channel;
                slot = p;
            }
            CritSection_ReleaseRef();
        }
        return p;
}
struct Party {
    char pad[0x10e8];
    Id8 id;
    UserList* GetUsers();
    bool HasKey(Key* k);
    Connection* GetConnection(Key* k);
    void SendDestinationResponse(const int* response);
};

// FUNCTION: 00690ee0
void Party::SendDestinationResponse(const int* response)
{
    UserList* users = GetUsers();
    Node* n = users->first;
    PCNetwork::PartyUser* pu;
    for (;;) {
        if (n == &users->end) return;
        pu = dynamic_cast<PCNetwork::PartyUser*>(n->user);
        n = n->next;
        if (id == IdOf(&pu->ident)) break;
    }
    Key* k = &pu->key;
    if (!HasKey(k))
        return;
    MessagePipe* pipe = GetConnection(k)->pipe;
    if (!pipe->Stopped()) {
        LogSlot* p = PartySlotA();
        if (p->Enabled())
            Log_PrintFormatted(p, "Authority sending party destination response of %s to leader at %s",
                               g_responses[*response], GetConnection(k)->Name());
        PCNetwork::PartyDestinationResponseMessage msg(pipe, *response);
        pipe->Send(msg);
    } else {
        LogSlot* p = PartySlotB(2);
        if (p->Enabled())
            Log_PrintFormatted(p, "Message pipe to leader is stopped; unable to send party destination response of %s to leader at %s",
                               g_responses[*response], GetConnection(k)->Name());
    }
}
