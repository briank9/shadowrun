// STATUS: MATCH
// DOES: [Network] The host lets one machine after the other test its bandwidth while the test is allowed.
// NAME: Netlib_UpdateBandwidthTests
struct Id { unsigned value; };
struct MonikerBase { int tag; char name[64]; };
struct Moniker : MonikerBase, Id {
    Moniker(const Moniker& src);                 // 0x63ea70
};
inline const Id* AsId(const Moniker* src) { return src; }
struct Member {
    char pad_0[0x98];
    Moniker moniker;
    char pad_e0[0x1b1 - 0xe0];
    bool eligible;
    char pad_1b2[0x1f0 - 0x1b2];
    unsigned score;
    unsigned bandwidth;
};
struct MemberNode {
    char pad_0[0xb8];
    Member* member;
    MemberNode* next;
    MemberNode* prev;
};
struct MemberList {
    MemberNode head;
    MemberNode end;
    unsigned count;
};
struct State {
    char pad_0[0xd0];
    MemberList members;
    int pad_25c;
    unsigned mode;
    Moniker moniker;
};
struct Inner { int pad[2]; State* state; };
struct Request;
Request* MakeStateRequest(const unsigned& mode);   // 0x646d60
Request* MakeMonikerRequest(const Moniker& id);    // 0x646db0
unsigned GetBandwidthFactor();                    // 0x6632f0
struct Session {
    char pad_0[0x68];
    int state;
    char pad_6c[0xe00 - 0x6c];
    Member* local;
    Inner* GetInner();                             // 0x63d490
    State* GetState();                             // 0x63d480
    bool Testing();
    bool Complete();
    void StartTest();
    void StopTest();
    void Submit(Request* request);
    bool IsHost();
};
extern Session* g_session;
struct SessionController {
    bool enabled;
    void ProcessSessionState();
};

// FUNCTION: 0065f100
void SessionController::ProcessSessionState() {
    if (!g_session)
        return;
    Session* session = g_session;
    if (session->state != 7)
        return;
    State* state = session->GetInner()->state;
    unsigned mode = state->mode;
    const Id* hostId = AsId(&state->moniker);
    unsigned host = hostId->value;
    const Id* localId = AsId(&session->local->moniker);
    Id local = *localId;
    if (mode == 2 && host == local.value) {
        if (!session->Testing())
            session->StartTest();
        else if (session->Complete())
            session->Submit(MakeStateRequest(1));
    } else if (session->Testing()) {
        session->StopTest();
    }
    if (!session->IsHost())
        return;
    if (!enabled) {
        if (mode >= 3 || mode != 0)
            session->Submit(MakeStateRequest(0));
    } else if (mode < 3 && mode != 0) {
        if (mode != 1)
            return;
        MemberList& list = session->GetState()->members;
        unsigned count = list.count;
        if (count <= 1)
            return;
        Member* best = 0;
        MemberNode* node = list.head.next;
        MemberNode* end = &list.end;
        while (node != end) {
            Member* member = node->member;
            node = node->next;
            bool eligible = true;
            if (!member->eligible)
                eligible = false;
            if (member->score > 0) {
                unsigned bw = member->bandwidth;
                if (bw > GetBandwidthFactor() * (count - 1) * 240)
                    continue;
            }
            if (eligible && (!best || member->score < best->score))
                best = member;
        }
        if (best) {
            Moniker moniker(best->moniker);
            session->Submit(MakeMonikerRequest(moniker));
            session->Submit(MakeStateRequest(2));
        }
    } else
        session->Submit(MakeStateRequest(1));
}
