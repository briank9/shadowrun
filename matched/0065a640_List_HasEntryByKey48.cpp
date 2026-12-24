// STATUS: MATCH
// DOES: [Network] Tells whether a session has a machine with a given connection id.
// NAME: Netlib::ClientList::ContainsId
struct Moniker { char name[0x48]; };
struct Id {
    unsigned first, second;
    bool operator==(const Id& other) const {
        return first == other.first && second == other.second;
    }
};
struct User : Moniker, Id {};
struct Peer {
    char pad[0x90];
    Id id;
};
struct Node {
    char pad[0xb8];
    Peer* peer;
    Node* next;
    Node* prev;
};
struct List {
    char pad[0x18c];
    Node* first;
    Node* last;
    Node sentinel;
    bool hasEntry(const User&);
};

// FUNCTION: 0065a640
bool List::hasEntry(const User& user) {
    bool found = false;
    Node* p = first;
    while (p != &sentinel && !found) {
        Peer* peer = p->peer;
        p = p->next;
        if (peer->id == user)
            found = true;
    }
    return found;
}
