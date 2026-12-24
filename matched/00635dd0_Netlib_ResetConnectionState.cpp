// STATUS: MATCH
// DOES: [Network] Removes a player of another machine from a LIVE session.
// NAME: GameSession::RemoveRemotePlayer
struct MemTag { int v; MemTag(int x) : v(x) {} MemTag(const MemTag& o) : v(o.v) {} };
struct Allocator {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual void* Alloc(unsigned int size, MemTag tag);
    virtual void Free(void* p, MemTag tag);
};
extern Allocator* g_allocator;

struct Id8 { int lo, hi; };
struct Peer {
    char pad_0[0x48];
    Id8 id;             // +0x48
};
struct Node {
    char pad[0x58];
    Node(Peer* p, int b) throw();
    static void* operator new(unsigned int sz) { Allocator* a = g_allocator; return a->Alloc(sz, MemTag(0x67)); }
    static void operator delete(void* p) { Allocator* a = g_allocator; a->Free(p, MemTag(0x67)); }
};
struct NodeList {
    void PushImpl(Node* const& n);
    void Push(Node* n) { PushImpl(n); }
};

namespace Netlib {
struct UserIdentifier {
    char pad_0[0xc];
    unsigned char c;    // 0x0c
    char pad_d[0x50 - 0xd];
    Id8 id;             // 0x50
    unsigned char f58;  // 0x58
    unsigned char f59;  // 0x59
    char pad_5a[0xa0 - 0x5a];
    bool a0;            // 0xa0
    char pad_a1[9];
    bool aa;            // 0xaa
    char pad_ab[0x2e0 - 0xab];
    int count;          // 0x2e0
    char pad_2e4[0x470 - 0x2e4];
    NodeList list;      // 0x470
    void ResetConnectionState(Peer* p);
    bool Busy() const { bool z = a0; return !(z == 0 && aa == z); }
};
}
// FUNCTION: 00635dd0 ?ResetConnectionState@UserIdentifier@Netlib@@QAEXPAUPeer@@@Z
void Netlib::UserIdentifier::ResetConnectionState(Peer* p)
{
    if (!Busy()) {
        count--;
        f58 = 0;
        f59 = 1;
        const Id8* s = p ? &p->id : 0;
        id = *s;
        c = 0;
        return;
    }
    Node* n = new Node(p, 1);
    list.Push(n);
}
