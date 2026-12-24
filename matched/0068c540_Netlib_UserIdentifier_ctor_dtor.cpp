// STATUS: MATCH
// DOES: [Network] Notes that a player, together with the whole party of that player, has had a vote against another player.
// NAME: PCNetwork::GameConnection::NoteVote
extern "C" void* __cdecl __RTDynamicCast(void*, long, void*, void*, int);
extern char Netlib_User_RTTI_Type_Descriptor[];
extern char PCNetwork_GameUser_RTTI_Type_Descriptor[];

struct Tok {
    int a;
    int b;
    void Fill();
};

struct Id {
    __int64 v;
    bool operator==(const Id& o) const { return v == o.v; }
};

struct IdData {
    char name[0x40];
    int pad44;
    Tok tok;
    IdData() {}
    IdData(const struct GameUser* g);
    IdData(const Id& id) { tok.a = ((const int*)&id)[0]; tok.b = ((const int*)&id)[1]; }
};
struct UserIdentifier : IdData {
    UserIdentifier(const Id& id) : IdData(id) {}
    virtual void f0();
    UserIdentifier() {}
    UserIdentifier(const struct GameUser* g) : IdData(g) {}
};

struct UserHead { char pad_0[0x48]; };
struct UserIdent : UserHead, Id {};
__forceinline const Id* AsId(const UserIdent* p) { return p; }

struct GameUser {
    char pad_0[0xa0];
    unsigned __int64 token;     // +0xa0
    char pad_a8[0x1f8 - 0xa8];
    UserIdent ident;            // +0x1f8
};

inline IdData::IdData(const GameUser* g)
{
    if (g->token != 0)
        tok.Fill();
    name[0] = 0;
}

struct Link {
    int raw[0x28];
    Link* Init(const UserIdentifier* x, const UserIdentifier* y);   // 0x683c50
};

struct LinkVec {
    void push_back(const Link& l);   // 0x68c410
};

struct ListNode {
    char pad_0[0x50];
    void* user;
    ListNode* next;
};
struct ListOwner {
    char pad_0[0x54];
    ListNode* first;
    char pad_58[0x60 - 0x58];
    ListNode end;
};

namespace Netlib {
struct UserIdentifier_ {
    char pad_0[0xf88];
    LinkVec links;
    bool Has(void* key);                  // 0x63d930
    void* Find(void* key);                // 0x63d940
    ListOwner* GetNested();             // 0x63d950
    bool FindPair(const UserIdentifier* x, const UserIdentifier* y);  // 0x688c20
    void ctor_dtor(void* key, const UserIdentifier* other);
};
}

// FUNCTION: 0068c540
void Netlib::UserIdentifier_::ctor_dtor(void* key, const UserIdentifier* other)
{
    GameUser* u = 0;
    if (Has(key)) {
        void* f = Find(key);
        u = (GameUser*)__RTDynamicCast(f, 0, Netlib_User_RTTI_Type_Descriptor,
                                       PCNetwork_GameUser_RTTI_Type_Descriptor, 0);
    }
    UserIdentifier me(*AsId(&u->ident));
    ListOwner* o = GetNested();
    ListNode* n = o->first;
    while (n != &o->end) {
        GameUser* g = (GameUser*)__RTDynamicCast(n->user, 0, Netlib_User_RTTI_Type_Descriptor,
                                                 PCNetwork_GameUser_RTTI_Type_Descriptor, 0);
        n = n->next;
        if (g->ident == *(const Id*)&me.tok) {
            if (!FindPair(&UserIdentifier(g), other)) {
                Link l;
                links.push_back(*l.Init(&UserIdentifier(g), other));
            }
        }
    }
}
