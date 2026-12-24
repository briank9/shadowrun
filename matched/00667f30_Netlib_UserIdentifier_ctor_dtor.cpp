// STATUS: MATCH
// DOES: [Network] Creates the empty list of match results that wait to be sent to LIVE.
// NAME: Netlib::StatisticsWriter::Queue_Construct
// NOTE: the sentinel identifier is set twice; the first stores are removed by cl but make it keep 0x80000000 in a register.
namespace Netlib {
struct Moniker {
    virtual ~Moniker();
    char name[0x44];
    Moniker() { name[0] = 0; }
};
struct UserIdentifier : Moniker {
    unsigned lo, hi;
    UserIdentifier() : lo(0), hi(0x80000000) { Clear(); } void Clear() { hi = 0x80000000; lo = 0; }
};
struct Node {
    int value;
    unsigned flags;
    UserIdentifier user;
    char pad[0x70];
    Node *next, *prev;
    Node(Node* n, Node* p) : value(0) { user.lo = 0; flags = 0xffff0000; next = n; prev = p; user.hi = 0x80000000; }
    Node(int, Node* n, Node* p) : value(0) { user.Clear(); flags = 0xffff0000; next = n; prev = p; }
};
struct List {
    Node head, tail;
    int count;
    List();
};

// FUNCTION: 00667f30
List::List() : head(&tail, 0), tail(0, 0, &head), count(0) {}
}
