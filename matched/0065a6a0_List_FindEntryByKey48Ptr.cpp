// STATUS: MATCH
// DOES: [Network] Finds the machine with a given connection id in a session.
// NAME: Netlib::ClientList::FindById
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
    Peer* findEntry(const User&);
};

// FUNCTION: 0065a6a0
Peer* List::findEntry(const User& user) {
    Peer* found = 0;
    Node* p = first;
    while (p != &sentinel && !found) {
        Peer* peer = p->peer;
        p = p->next;
        if (peer->id == user)
            found = peer;
    }
    return found;
}
