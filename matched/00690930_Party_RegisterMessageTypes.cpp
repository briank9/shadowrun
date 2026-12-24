// STATUS: MATCH
// DOES: [Network] Signs up the network messages of the party.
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
struct PartyJoinReserveMessageClass : AbstractMessageClass { PartyJoinReserveMessageClass(const char* n); };
struct PartyJoinResponseMessageClass : AbstractMessageClass { PartyJoinResponseMessageClass(const char* n); };
struct PartyMemberJoinAcknowledgeMessageClass : AbstractMessageClass { PartyMemberJoinAcknowledgeMessageClass(const char* n); };
struct PartyStatusRequestMessageClass : AbstractMessageClass { PartyStatusRequestMessageClass(const char* n); };
struct PartyStatusResponseMessageClass : AbstractMessageClass { PartyStatusResponseMessageClass(const char* n); };
struct PartyRequestKickMessageClass : AbstractMessageClass { PartyRequestKickMessageClass(const char* n); };
struct PartyDestinationRequestMessageClass : AbstractMessageClass { PartyDestinationRequestMessageClass(const char* n); };
struct PartyDestinationResponseMessageClass : AbstractMessageClass { PartyDestinationResponseMessageClass(const char* n); };
struct PartyMemeberResponseMessageClass : AbstractMessageClass { PartyMemeberResponseMessageClass(const char* n); };
struct PartyUserCreateRequestMessageClass : AbstractMessageClass { PartyUserCreateRequestMessageClass(const char* n); };
struct PartyInformKickMessageClass : AbstractMessageClass { PartyInformKickMessageClass(const char* n); };

// FUNCTION: 00690930
void Party_RegisterMessageTypes()
{
    new PartyJoinReserveMessageClass("PartyJoinReserveMessage");
    new PartyJoinResponseMessageClass("PartyJoinResponseMessage");
    new PartyMemberJoinAcknowledgeMessageClass("PartyMemberJoinAcknowledgeMessage");
    new PartyStatusRequestMessageClass("PartyStatusRequestMessage");
    new PartyStatusResponseMessageClass("PartyStatusResponseMessage");
    new PartyRequestKickMessageClass("PartyRequestKickMessage");
    new PartyDestinationRequestMessageClass("PartyDestinationRequestMessage");
    new PartyDestinationResponseMessageClass("PartyDestinationResponseMessage");
    new PartyMemeberResponseMessageClass("PartyMemeberResponseMessage");
    new PartyUserCreateRequestMessageClass("PartyUserCreateRequestMessage");
    new PartyInformKickMessageClass("PartyInformKickMessage");
}
