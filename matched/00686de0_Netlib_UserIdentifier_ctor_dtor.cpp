// STATUS: MATCH
// DOES: [Network] Puts all players into two new teams without looking at their skill.
// NAME: TeamBalancer::ShuffleTeams
struct UserId { int lo, hi; UserId() : lo(0), hi(0x80000000) {} };
struct UserHead { virtual void f0(); char name[0x44]; UserHead() { name[0] = 0; } };
struct Val : UserId, UserHead {};

struct Node {
    Val v;
    Node* next;
    Node* prev;
    Node(Node* n, Node* p) : next(n), prev(p) {}
};
struct L {
    Node head;
    Node tail;
    int count;
    int extra;
    L() : head(&tail, 0), tail(0, &head), count(0) {}
    ~L() { Clear(); }
    void Clear();                       // 0x6840a0
    void PushBack(const Val& v);        // 0x686380
};

struct IdBase {
    char b;
    char pad_1[0x3f];
    int v;
    IdBase(const int& x) { v = x; b = 0; }
};
struct IdLocal : IdBase {
    virtual void f0();
    IdLocal(const int& x) : IdBase(x) {}
};
void* UserIdentifier_Create(void* a, IdLocal* b);   // 0x686850

struct ListNode {
    Val v;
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
struct UserIdentifier {
    char pad_0[0x68];
    int state;                  // +0x68
    ListOwner* GetNested();     // 0x63d950
    void Shuffle(L* src, L* a, L* b);   // 0x686d70
    void Authorize(void* id);   // 0x64edf0
    void ctor_dtor();
};
}

// FUNCTION: 00686de0
void Netlib::UserIdentifier::ctor_dtor()
{
    L all;
    L teamA;
    L teamB;
    ListOwner* o = GetNested();
    if (state == 7 && o != 0) {
        for (ListNode* n = o->first; n != &o->end; n = n->next)
            all.PushBack(n->v);
        Shuffle(&all, &teamA, &teamB);
        for (Node* n = teamA.head.next; n != &teamA.tail; n = n->next)
            Authorize(UserIdentifier_Create(n, &IdLocal(0)));
        for (Node* n = teamB.head.next; n != &teamB.tail; n = n->next)
            Authorize(UserIdentifier_Create(n, &IdLocal(1)));
    }
}
