// STATUS: MATCH
// DOES: [Network] Signs up the network messages for joining a match and for votes.
// NAME: Net_RegisterGameMessageClasses
struct Tag { int v; Tag(int x) : v(x) {} Tag(const Tag& o) : v(o.v) {} };
struct Allocator {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual void* Alloc(unsigned size, Tag tag);        // +0xc
    virtual void Free(void* p, Tag tag);                // +0x10
};
extern Allocator* g_allocator;                          // 0x153caa8

struct AbstractMessageClass {
    static void* operator new(unsigned sz) { Allocator* a = g_allocator; return a->Alloc(sz, Tag(0x17)); }
    static void operator delete(void* p) { Allocator* a = g_allocator; a->Free(p, Tag(0x17)); }
    virtual ~AbstractMessageClass();
    int pad_4[3];
};

struct GameJoinReserveMessageClass : AbstractMessageClass { GameJoinReserveMessageClass(const char* n); };
struct GameJoinResponseMessageClass : AbstractMessageClass { GameJoinResponseMessageClass(const char* n); };
struct GameUserCreateRequestMessageClass : AbstractMessageClass { GameUserCreateRequestMessageClass(const char* n); };
struct RequestVoteMessageClass : AbstractMessageClass { RequestVoteMessageClass(const char* n); };
struct VoteCastMessageClass : AbstractMessageClass { VoteCastMessageClass(const char* n); };
struct VoteResultMessageClass : AbstractMessageClass { VoteResultMessageClass(const char* n); };

// FUNCTION: 00684b30
void Net_RegisterMessageTypes()
{
    new GameJoinReserveMessageClass("GameJoinReserveMessage");
    new GameJoinResponseMessageClass("GameJoinResponseMessage");
    new GameUserCreateRequestMessageClass("GameUserCreateRequestMessage");
    new RequestVoteMessageClass("RequestVoteMessage");
    new VoteCastMessageClass("VoteCastMessage");
    new VoteResultMessageClass("VoteResultMessage");
}
