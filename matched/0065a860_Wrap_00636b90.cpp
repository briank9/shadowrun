// STATUS: MATCH
// DOES: [Network] Finds the machine with a given address in a session.
// NAME: Netlib::ClientList::FindByAddress
int __cdecl Mem_CompareBytesN_00636b90(const void* a, const void* b, unsigned n);

struct Peer {
    char pad_0[0x88];
    bool flag;                 // +0x88
    char pad_89[0x94 - 0x89];
    unsigned char id[6];       // +0x94
    char pad_9a[0xb0 - 0x9a];
    int b0;                    // +0xb0
    int b4;                    // +0xb4

    bool SameId(const Peer& o) const {
        if (flag) return o.flag;
        return Mem_CompareBytesN_00636b90(id, o.id, 6) == 0;
    }
    bool operator==(const Peer& o) const {
        return SameId(o) && b0 == o.b0 && b4 == o.b4;
    }
};

struct Item {
    char pad_0[0xe4];
    Peer addr;
};

struct Node {
    char pad_0[0xb8];
    Item* item;                // +0xb8
    Node* next;                // +0xbc
};

struct Owner {
    char pad_0[0x18c];
    Node* first;               // +0x18c
    char pad_190[4];
    Node* End() { return (Node*)((char*)this + 0x194); }
    Item* FindItem(const Peer& key);
};

// FUNCTION: 0065a860
Item* Owner::FindItem(const Peer& key) {
    Item* found = 0;
    for (Node* n = first; n != End() && !found; ) {
        Item* it = n->item;
        n = n->next;
        if (it->addr == key) found = it;
    }
    return found;
}
