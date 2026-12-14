// STATUS: 37.4% two sentinel constructors emit separate high-bit immediates instead of sharing esi
namespace Netlib {
struct Moniker {
    virtual ~Moniker();
    char name[0x44];
    Moniker() { name[0] = 0; }
};
struct UserIdentifier : Moniker {
    unsigned lo, hi;
    UserIdentifier() : lo(0), hi(0x80000000) {}
};
struct Node {
    int value;
    unsigned flags;
    UserIdentifier user;
    char pad[0x70];
    Node *next, *prev;
    Node(Node* n, Node* p) : value(0), next(n), prev(p) { flags = 0xffff0000; }
};
struct List {
    Node head, tail;
    int count;
    List();
};

// FUNCTION: 00667f30
List::List() : head(&tail, 0), tail(0, &head), count(0) {}
}
