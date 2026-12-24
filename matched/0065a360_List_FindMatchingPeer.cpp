// STATUS: MATCH
// DOES: [Network] Finds a machine in the list of addresses.
// NAME: AddressList_Find
// List_FindMatchingPeer: walks the peer list (first at +0xbc, sentinel at this+0xc4, next link at node+0xbc)
// for a node equal to the key (key's wildcard flag -> node's flag, else 6-byte id compare; then two dwords).
int __cdecl Mem_CompareBytesN_00636b90(const void* a, const void* b, unsigned n);

struct Peer {
    char pad_0[0x88];
    bool flag;                 // +0x88
    char pad_89[0x94 - 0x89];
    unsigned char id[6];       // +0x94
    char pad_9a[0xb0 - 0x9a];
    int b0;                    // +0xb0
    int b4;                    // +0xb4
    char pad_b8[4];
    Peer* next;                // +0xbc

    bool SameId(const Peer& o) const {
        if (flag) return o.flag;
        return Mem_CompareBytesN_00636b90(id, o.id, 6) == 0;
    }
    bool operator==(const Peer& o) const {
        return SameId(o) && o.b0 == b0 && o.b4 == b4;
    }
};

struct PeerList {
    char pad_0[0xbc];
    Peer* first;               // +0xbc
    Peer* End() { return (Peer*)((char*)this + 0xc4); }
    Peer** FindMatchingPeer(Peer** out, const Peer& key);
};

// FUNCTION: 0065a360
Peer** PeerList::FindMatchingPeer(Peer** out, const Peer& key) {
    for (*out = first; *out != End(); *out = (*out)->next) {
        if (key == **out) break;
    }
    return out;
}
