// STATUS: 26.2% structure/block order/calls/log channels right; frame 8 short (orig never packs temp slots), register roles (0 in ebx, 8 CSE) differ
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
    bool EnabledOOL();                      // 0x43e760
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

#define PARTY_LOG(lvl, s_slot) \
    LogSlot* p = s_slot; \
    if (!p) { \
        CritSect_EnterAddRef(); \
        p = s_slot; \
        if (!p) { \
            static LogSlot channel(lvl, "party"); \
            p = &channel; \
            s_slot = p; \
        } \
        CritSection_ReleaseRef(); \
    }

struct Code { int v; Code(int x) : v(x) {} };
extern LogSlot *g_slot1, *g_slot2, *g_slot3, *g_slot4, *g_slot5, *g_slot6, *g_slot7, *g_slot8, *g_slot9;
struct Tag { int v; Tag(int x) : v(x) {} Tag(const Tag& o) : v(o.v) {} };

struct Stamp { unsigned lo; unsigned hi; Stamp() {} Stamp(const Stamp& o) : lo(o.lo), hi(o.hi) {} };
Stamp w_timeGetTime();                      // 0x6325a0

struct Sender {
    virtual int FillName();
    char name[0x40];
    const char* Name() { if (!name[0]) FillName(); return name; }
};

struct Identifier {
    char d[0x60];
    const char* GetName();                  // 0x4d3430
    void Copy(void* src);                   // 0x50edd0
};

struct Reserve {
    char d[0x50];
    const char* GetName();                  // 0x4d3430
    void Copy(void* src);                   // 0x50edd0
};

struct GameJoinResponseMessage {
    char pad_0[0x18];
    Sender sender;          // +0x18
    char pad_5c[0x68 - 0x5c];
    int response;           // +0x68
    bool dedicated;         // +0x6c
    char pad_6d[3];
    unsigned sequence;      // +0x70
};
extern const char* g_joinResponses[];       // 0x10ff5d8

struct KeyRegistry { void Unregister(void* key); };   // 0x63acc0
extern KeyRegistry g_keys;                  // 0x153cc80

struct NetMgr {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual void v3(); virtual void v4(); virtual void Post(const int& msg);
};
struct NetBlob { int vt; };
extern NetBlob g_netMgr;      // 0x193e520
extern int g_netState;        // 0x193e588

struct Msg;
Msg* PhaseChange_CreateAndLog(int phase, Identifier* b, Identifier* c, const int& vis, bool e);   // 0x692da0

struct Session { char pad[0x48]; char key[1]; };

struct Party {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
    virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b();
    virtual void Join(void* client, const int& a, const int& b, int user, Tag t,
                      Identifier* address, Identifier* key, int c, Reserve* reserve);   // 0x70
    int pad_4;
    char client[0x718 - 8];
    int user;                   // +0x718
    char pad_71c[0xe00 - 0x71c];
    Session* session;           // +0xe00
    char pad_e04[0x12c0 - 0xe04];
    int destinationResponse;    // +0x12c0
    char pad_12c4[0x1344 - 0x12c4];
    int flags;                  // +0x1344
    Identifier key;             // +0x1348
    Identifier address;         // +0x13a8
    char pad_1408[0x1460 - 0x1408];
    Identifier gameKey;         // +0x1460
    Identifier gameAddress;     // +0x14c0
    char pad_1520[0x1578 - 0x1520];
    bool dedicated;             // +0x1578
    char pad_1579[0x1580 - 0x1579];
    Reserve reserve;            // +0x1580
    unsigned deadlineLo;        // +0x15d0
    unsigned deadlineHi;        // +0x15d4
    char pad_15d8[0x15e8 - 0x15d8];
    int toGame;                 // +0x15e8
    char pad_15ec[0x15f4 - 0x15ec];
    int memberCount;            // +0x15f4
    int contacted;              // +0x15f8
    char pad_15fc[0x1604 - 0x15fc];
    unsigned expectedSequence;  // +0x1604

    bool IsLeader();                              // 0x63d190
    int GetCount();                               // 0x641520
    void SetPhase(Msg* m);                        // 0x64b460
    void SendDestinationResponse(const int& r);   // 0x690ee0
    void SendAuthorityResponse(const int& r);     // 0x693e40
    void ProcessStateUpdate(GameJoinResponseMessage* m);
};

// FUNCTION: 00695a60 ?ProcessStateUpdate@Party@@QAEXPAUGameJoinResponseMessage@@@Z
void Party::ProcessStateUpdate(GameJoinResponseMessage* m)
{
    const char* kind;
    const char* resp;
    int vis1, vis2, r0, r2, j1, j2, post, r4, r3;
    {
        PARTY_LOG(1, g_slot1);
        if (p->Enabled1()) {
            kind = m->dedicated ? "dedicated server" : "standard server";
            int r = m->response;
            unsigned sq = m->sequence;
            resp = g_joinResponses[r];
            Log_PrintFormatted(p, "Received GameJoinResponse message from %s, response is %s, %s, sequence number %u",
                               m->sender.Name(), resp, kind, sq);
        }
    }
    unsigned seq = m->sequence;
    unsigned expected = expectedSequence;
    if (seq == expected) {
        if (flags & 2) {
            expectedSequence = expected + 1;
            g_keys.Unregister(&gameKey);
            if (m->response == 0) {
                if (flags & 8) {
                    if (IsLeader()) {
                        if (toGame == 0) {
                            {
                                PARTY_LOG(1, g_slot2);
                                if (p->EnabledOOL())
                                    Log_PrintFormatted(p, "Directing members to begin contacting the new party at %s, key %s",
                                                       address.GetName(), key.GetName());
                            }
                            memberCount = GetCount() - 1;
                            contacted = 0;
                            deadlineLo = w_timeGetTime().lo + 6000;
                            deadlineHi = 0;
                            vis1 = 3;
                            SetPhase(PhaseChange_CreateAndLog(1, &key, &address, vis1, false));
                        } else {
                            {
                                PARTY_LOG(1, g_slot3);
                                if (p->EnabledOOL())
                                    Log_PrintFormatted(p, "Directing members to begin contacting the new game at %s, key %s",
                                                       gameAddress.GetName(), gameKey.GetName());
                            }
                            memberCount = GetCount() - 1;
                            contacted = 0;
                            deadlineLo = w_timeGetTime().lo + 6000;
                            deadlineHi = 0;
                            vis2 = 3;
                            SetPhase(PhaseChange_CreateAndLog(2, &gameKey, &gameAddress, vis2, dedicated));
                        }
                        r0 = 0;
                        SendDestinationResponse(r0);
                        flags = 0;
                    } else {
                        {
                            PARTY_LOG(1, g_slot4);
                            if (p->EnabledOOL())
                                Log_PrintFormatted(p, "Member informing authority that we have game connectivity");
                        }
                        r2 = 2;
                        SendAuthorityResponse(r2);
                        flags = 0;
                    }
                } else {
                    Reserve* rv = &reserve;
                    rv->Copy(session->key);
                    if (toGame == 0) {
                        {
                            PARTY_LOG(1, g_slot5);
                            if (p->EnabledOOL())
                                Log_PrintFormatted(p, "Joining party at %s, key %s; setting last authority to %s and using it as reserve key",
                                                   address.GetName(), key.GetName(), rv->GetName());
                        }
                        j1 = 1; j2 = 1;
                        Join(client, j2, j1, user, Tag(1), &address, &key, 1, rv);
                        flags = 0;
                    } else {
                        {
                            PARTY_LOG(1, g_slot6);
                            if (p->EnabledOOL())
                                Log_PrintFormatted(p, "Starting delayed join of game at %s, key %s; setting last authority to %s and using it as reserve key",
                                                   gameAddress.GetName(), gameKey.GetName(), rv->GetName());
                        }
                        if (g_netState == 7)
                            { post = 0x14; ((NetMgr*)&g_netMgr)->Post(post); }
                        dedicated = m->dedicated;
                        flags = 0x20;
                    }
                }
            } else {
                {
                    PARTY_LOG(1, g_slot7);
                    if (p->Enabled())
                        Log_PrintFormatted(p, "Unable to join game because of new authority's response");
                }
                if (flags & 8) {
                    if (IsLeader()) {
                        r4 = 4;
                        SendDestinationResponse(r4);
                        flags = 0;
                    } else {
                        r3 = 3;
                        SendAuthorityResponse(r3);
                        flags = 0;
                    }
                } else {
                    destinationResponse = 4;
                    flags = 0;
                }
            }
        } else {
            PARTY_LOG(2, g_slot8);
            if (p->Enabled())
                Log_PrintFormatted(p, "Received GameJoinResponseMessage when we weren't expecting it");
        }
    } else {
        PARTY_LOG(2, g_slot9);
        if (p->Enabled())
            Log_PrintFormatted(p, "Expected sequence number %u; ignoring message", expectedSequence);
    }
}
