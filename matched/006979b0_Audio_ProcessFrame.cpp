// STATUS: MATCH
// DOES: [Network] Checks whether a machine may make a change to the shared data of the party.
// NAME: PCNetwork::PartyConnection::AuthorizeStateTransaction
void __cdecl Net_Lock();            // 0x631550
void __cdecl Net_Unlock();          // 0x631560

struct NetGuard {
    int d;
    NetGuard() { Net_Lock(); }
    ~NetGuard() { Net_Unlock(); }
};

struct Moniker {
    int pad_0[0x12];
    int lo;     // 0x48
    int hi;     // 0x4c
    Moniker(const Moniker& o);
    bool IsNull() const { return lo == 0 && hi == (int)0x80000000; }
};

struct Rec { char pad[0xe4]; int key; };
struct PartyUser { char pad[0xa8]; int sub; };
struct RecList { bool Compare(void* key); };
struct Request { char pad_0[0x18]; RecList list; char pad_19[0xd0 - 0x19]; int mode; };

struct Session {
    char pad_0[0xafc];
    int localKey;               // 0xafc
    char pad_b00[0x10a0 - 0xb00];
    int party;                  // 0x10a0

    bool IsLoggedIn();
    Moniker GetMoniker();
    PartyUser* CastPartyUser(int* p);
    Rec* FindRec(int* p);
    bool ProcessFrame(Request* req);
};

// FUNCTION: 006979b0
bool Session::ProcessFrame(Request* req)
{
    NetGuard g;
    if (IsLoggedIn())
        return true;
    if (GetMoniker().IsNull())
        return false;
    PartyUser* u = CastPartyUser(&party);
    Rec* r = FindRec(&u->sub);
    if (req->mode == 1)
        return req->list.Compare(&localKey);
    return req->list.Compare(&r->key);
}
