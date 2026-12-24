// STATUS: MATCH
// DOES: [Network] Adds a player of this machine to a LIVE session.
// NAME: GameSession::AddLocalPlayer
// Netlib::UserIdentifier::ctor_dtor
struct MemTag { int v; MemTag(int x) : v(x) {} MemTag(const MemTag& o) : v(o.v) {} };
struct Allocator {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual void* Alloc(unsigned int size, MemTag tag);
    virtual void Free(void* p, MemTag tag);
};
extern Allocator* g_allocator;

struct MsgBase {
    char flag;              // +4
    char pad[0x48 - 5];
    int lo, hi;             // +0x48
    MsgBase() : lo(0), hi(0x80000000) { flag = 0; }
    virtual void v0();
};
struct Msg : MsgBase {
    Msg() {}
    virtual void v0();
};
struct Entry {
    int id;
    Msg msg;
    Entry() : id(4) {}
};
struct Node {
    Node* next;
    Entry e;
    Node(const int& k) { e.id = k; next = 0; }
    static void* operator new(unsigned int sz) { Allocator* a = g_allocator; return a->Alloc(sz, MemTag(0x67)); }
    static void operator delete(void* p) { Allocator* a = g_allocator; a->Free(p, MemTag(0x67)); }
};
struct NodeList {
    void PushImpl(Node* const& n);
    void Push(Node* n) { PushImpl(n); }
};

namespace Netlib {
struct UserIdentifier {
    char pad_0[0xa0];
    bool a0;            // 0xa0
    char pad_a1[9];
    bool aa;            // 0xaa
    char pad_ab[0x2e0 - 0xab];
    int count;          // 0x2e0
    char pad_2e4[0x470 - 0x2e4];
    NodeList list;      // 0x470
    void ctor_dtor(int a, const int& tag);
    bool Busy() const { bool z = a0; return !(z == 0 && aa == z); }
};
}
// FUNCTION: 00635c10
void Netlib::UserIdentifier::ctor_dtor(int a, const int& tag)
{
    if (!Busy()) {
        count++;
        return;
    }
    list.Push(new Node(tag));
}
