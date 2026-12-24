// STATUS: MATCH
// DOES: [Network] The party leader decides whether a change about a player in the party is allowed.
// NAME: PCNetwork::PartyConnection::AuthorizeUserTransaction
struct LogObj {
    char pad[9];
    char f9, fa, fb;
    char pad_c[0x60];
    int threshold;
};

struct LogSlot {
    LogObj* obj;
    int level;
    int pad8;
    LogSlot(int level, const char* name);
    bool Enabled() const;
    __forceinline bool EnabledInline() const {
        LogObj* o = obj;
        return (o->f9 || o->fa || o->fb) && level >= o->threshold;
    }
};

void __stdcall CritSect_EnterAddRef();
void __stdcall CritSection_ReleaseRef();
int __cdecl Log_PrintFormatted(LogSlot*, const char*, ...);

struct Session {
    virtual void FillName();
    char name[0x40];
    const char* Name() const;
    bool Equals(const Session& other) const;
};

struct UserId {
    virtual void FillName();
    char name[0x40];
    const char* Name() { if (!name[0]) FillName(); return name; }
};

struct Transaction {
    char pad[0x18];
    Session from;
    char pad5c[0xd0 - 0x5c];
    int kind;
    int pad_d4;
    UserId user;
};

struct Client { char pad[0xe4]; Session session; };
struct PartyUser { char pad[0xa8]; UserId client; };

struct Party {
    char pad[0xafc];
    Session authority;
    bool IsAvailable(const UserId& id);
    PartyUser* FindUser(const UserId& id);
    Client* FindClient(const UserId& id);
    bool Party_AuthorizeTransaction(Transaction* t);
};

// FUNCTION: 0068e3e0
bool Party::Party_AuthorizeTransaction(Transaction* t)
{
    bool authorized;
    if (t->kind == 0) {
        authorized = !IsAvailable(t->user) && t->from.Equals(authority);
    } else if (t->kind == 1) {
        authorized = IsAvailable(t->user);
        if (!authorized) {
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
            if (log->EnabledInline())
                Log_PrintFormatted(log, "unable to authorize party user transaction: %s is not available", t->user.Name());
        } else {
            PartyUser* user = FindUser(t->user);
            Client* client = FindClient(user->client);
            authorized = client->session.Equals(t->from) || authority.Equals(t->from);
            if (!authorized) {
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
                    Log_PrintFormatted(log, "unable to authorize party user transaction: request from %s does not come from authority %s or user client %s",
                                       t->from.Name(), authority.Name(), client->session.Name());
            }
        }
    } else {
        authorized = false;
    }
    return authorized;
}
