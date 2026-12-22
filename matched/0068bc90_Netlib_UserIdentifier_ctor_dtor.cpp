// STATUS: 93.4% left: `lea ecx,[result]` still hoisted above `if (!winner)` (original computes it in each arm after the pushes), which shifts the arm registers and the loop-entry alignment; `*J_(&winner->id)` fixed the tail register rotation; push_back (0x68b3d0) must be visible
// DOES: [Network] Counts the votes of a player vote after 10 seconds, picks the winner, sends the result to all clients and removes the vote.
extern "C" void* __cdecl __RTDynamicCast(void*, long, void*, void*, int);
extern char Netlib_User_RTTI_Type_Descriptor[];
extern char PCNetwork_GameUser_RTTI_Type_Descriptor[];
extern char Netlib_DyconetClient_RTTI_Type_Descriptor[];
extern char PCNetwork_GameClient_RTTI_Type_Descriptor[];

template<class T> inline T J_(T x) { return x ? x : x; }
struct Clock { unsigned low, high; Clock() : low(0), high(0x80000000) {} };
struct Session {
    char pad[0x58];
    bool active;
    char pad59[0xa8 - 0x59];
    int state;
};
extern Session* g_session;

#pragma pack(push,4)
struct Key {
    union { unsigned __int64 token; struct { unsigned low, high; }; };
    Key() : low(0), high(0x80000000) {}
    Key(unsigned hi, unsigned lo) : low(lo), high(hi) {}
    Key(const Key& k) : low(k.low), high(k.high) {}
};
#pragma pack(pop)
struct Moniker {
    virtual void Update();
    struct Name { char text[64]; } name;
    int pad44;
    Moniker() { name.text[0] = 0; }
    Moniker(const Moniker& m) : name(m.name) {}
};
struct UserIdentifier : Key, Moniker {
    virtual void Update();
    UserIdentifier() {}
    Key GetKey() const { return Key(high, low); }
    __forceinline UserIdentifier(const UserIdentifier& u) : Key(u), Moniker(u) {}
};
struct ClientIdentifier : Key, Moniker {
    virtual void Update();
    __declspec(noalias) ClientIdentifier(const ClientIdentifier&);   // 0x63c950
};
struct Team { int value; };
struct TeamName { char name[0x44]; };
struct TeamInfo : TeamName, Team {};
__forceinline Team* GetTeam(TeamInfo* t) { return t; }
struct GameUser {
    char pad[0x58];
    UserIdentifier id;
    UserIdentifier client;
    char padf8[0x148 - 0xf8];
    TeamInfo info;
    char pad190[0x1f8 - 0x190];
    ClientIdentifier group;
};
struct Pipe;
struct VoteResult {
    int hdr[4]; UserIdentifier id;
    VoteResult(Pipe*, const UserIdentifier&);   // 0x6824e0
};
struct Pipe {
    void Send(VoteResult*);                      // 0x66a800
};
struct GameClient { char pad[0xb08]; Pipe* pipe; };
inline GameUser* CastUser(void* u) {
    return (GameUser*)__RTDynamicCast(u, 0, Netlib_User_RTTI_Type_Descriptor,
                                     PCNetwork_GameUser_RTTI_Type_Descriptor, 0);
}

struct Node {
    char pad[0x50];
    void* user;
    Node* next;
};
struct Users {
    char pad[0x54];
    Node* first;
    char pad58[8];
    Node end;
};
struct Vote { UserIdentifier id; int choice; int pad; };
struct KeyList {
    int al;
    Key* first;
    Key* last;
    Key* end;
    unsigned size() const { return first == 0 ? 0 : (unsigned)(last - first); }
    unsigned capacity() const { return first == 0 ? 0 : (unsigned)(end - first); }
    __declspec(noalias) void _Insert_n(Key* where, unsigned n, const Key& v);
    void push_back(const Key& v);
};
inline void KeyList::push_back(const Key& v) {
    if (size() < capacity()) {
        Key* p = last;
        p->low = v.low;
        p->high = v.high;
        last = p + 1;
    } else {
        _Insert_n(last, 1, v);
    }
}
struct Choices {
    char pad[0x90];
    float reference;
    char pad94[0xcc-0x94];
    float start;
    UserIdentifier a, b;
    UserIdentifier GetA();       // 0x42a070
    UserIdentifier GetB();       // 0x42a0b0
};
void* NewTransaction();          // 0x68aaa0
inline int Threshold(int n) {
    int need = (int)((float)n * 0.5 + 0.5) + 1;
    if (need <= 0) need = 1;
    return need;
}
struct VoteManager {
    char pad[0xf9c];
    Vote* first;
    Vote* last;
    int capacity;
    KeyList removed;
    Choices choices;
    bool majority;
    Clock GetTickStamp();                       // 0x641480
    bool IsActive();                            // 0x63d190
    bool HasUser(const UserIdentifier&);        // 0x63d930
    void* FindUser(const UserIdentifier&);      // 0x63d940
    bool HasClient(const UserIdentifier&);      // 0x641a60
    void* FindClient(const UserIdentifier&);    // 0x641a70
    Users* GetUsers();                          // 0x63d950
    void SendTransaction(void*);                // 0x64edf0
    void CountUsers(int*, int);                 // 0x684cc0
    int Total();                                // 0x641520
    void RequestLeave(const UserIdentifier&);   // 0x64e850
    void UpdateVote();
    __forceinline bool Has(UserIdentifier id) { return HasUser(id); }
    __forceinline GameUser* Find(UserIdentifier id) { return CastUser(FindUser(id)); }
};

// FUNCTION: 0068bc90
void VoteManager::UpdateVote()
{
    if (g_session && g_session->active && g_session->state != 7 && g_session->state != 9)
        choices.start = (float)GetTickStamp().low / 1000.0;
    else if (g_session && g_session->active)
        choices.start = choices.reference;
    if (!IsActive()) return;
    unsigned now = GetTickStamp().low;
    float time = (float)now / 1000.0;
    float elapsed = time - choices.start;
    GameUser* a = 0;
    GameUser* b = 0;
    if (Has(choices.a)) a = Find(choices.a);
    if (Has(choices.b)) b = Find(choices.b);
    if (!a || !b) {
        if (!a) removed.push_back(choices.GetA().GetKey());
        if (!b) removed.push_back(choices.GetB().GetKey());
        SendTransaction(NewTransaction());
    }
    if (elapsed > 10.0f && a && b) {
        SendTransaction(NewTransaction());
        GameUser* winner;
        {
            int teams[2];
            CountUsers(teams, 2);
            int va = 0, vb = 0;
            Vote* stop = last;
            for (Vote* v = first; v != stop; ++v) {
                switch (v->choice) {
                case 0: ++va; break;
                case 1: ++vb; break;
                }
            }
            winner = 0;
            if (majority) {
                int teamB = b->info.value;
                Team* team = GetTeam(&a->info);
                int n = teamB != team->value ? Total() : teams[teamB];
                int needed = Threshold(n);
                if (vb >= needed) winner = b;
                if (va >= needed) winner = a;
            } else {
                Team* team = GetTeam(&a->info);
                if (b->info.value != team->value) {
                    int needed = Threshold(Total());
                    if (vb >= needed) winner = b;
                    if (va >= needed) winner = a;
                    if (!winner) winner = a;
                } else {
                    if (va <= vb) {
                        winner = b;
                        if (va >= vb) winner = a;
                    } else winner = a;
                }
            }
        }
        Users* users = GetUsers();
        Node* node = users->first;
        while (node != &users->end) {
            GameUser* user = CastUser(node->user);
            node = node->next;
            if (HasClient(user->client)) {
                Pipe* pipe = ((GameClient*)__RTDynamicCast(FindClient(user->client), 0, Netlib_DyconetClient_RTTI_Type_Descriptor,
                                                          PCNetwork_GameClient_RTTI_Type_Descriptor, 0))->pipe;
                if (!winner) {
                    VoteResult result(pipe, UserIdentifier());
                    pipe->Send(&result);
                } else {
                    VoteResult result(pipe, *J_(&winner->id));
                    pipe->Send(&result);
                }
            }
        }
        if (winner) {
            ClientIdentifier id = winner->group;
            Users* others = GetUsers();
            Node* next = others->first;
            while (next != &others->end) {
                GameUser* user = CastUser(next->user);
                next = next->next;
                if (user->group.token == id.token) {
                    removed.push_back(user->id.GetKey());
                    RequestLeave(user->client);
                }
            }
        }
    }
}
