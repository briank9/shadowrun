// STATUS: MATCH
// DOES: [Network] Finds the connection of this machine that belongs to a given session id.
// NAME: Netlib::ConnectionList::Find
int CompareBytes(const void*, const void*, unsigned);
struct Key {
    bool empty;
    char pad;
    char data[8];
    bool operator==(const Key& rhs) const {
        if (empty) return rhs.empty;
        return CompareBytes(data, rhs.data, 8) == 0;
    }
};
struct Entry {
    char pad[0xadc];
    Key key;
    bool disabled;
};
struct Node { Entry* item; Node* next; Node* prev; };
struct List {
    Node head, tail;
    Entry* FindMatchingEntry(const Key&);
};

// FUNCTION: 00646fd0
Entry* List::FindMatchingEntry(const Key& key) {
    Entry* found = 0;
    for (Node* n = head.next; n != &tail && !found; n = n->next) {
        Entry* e = n->item;
        if (!e->key.empty && !e->disabled && e->key == key)
            found = e;
    }
    return found;
}
