// STATUS: MATCH
// DOES: [Network] Finds a match with a given session id among the results of a search.
// NAME: Netlib::CGameSearchBase::Results_Find
extern int compare(const void*, const void*, int);
struct Key {
    bool special;
    char pad;
    char value[8];
    bool equals(const Key& other) const {
        if (special)
            return other.special;
        return compare(value, other.value, 8) == 0;
    }
};
struct Peer {
    char pad[0x1F0];
    Key key;
};
struct Node { Peer* peer; Node* next; };
struct List {
    int pad;
    Node* first;
    int reserved;
    Node end;
    Peer* find(const Key& key);
};

// FUNCTION: 00656190
Peer* List::find(const Key& key) {
    Peer* result = 0;
    for (Node* node = first; node != &end; node = node->next) {
        Peer* peer = node->peer;
        if (peer->key.equals(key)) {
            result = peer;
            break;
        }
    }
    return result;
}
