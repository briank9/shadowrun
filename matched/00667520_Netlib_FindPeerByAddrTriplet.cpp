// STATUS: MATCH
// DOES: [Network] Finds the open connection to a given address.
// NAME: Netlib::Trunk::FindConduitByAddress
struct NetAddr { int a, b, c, d;
    bool operator==(const NetAddr& o) const { return d == o.d && b == o.b && c == o.c && a == o.a; } };
struct Addr {
    char pad_0[0x44];
    NetAddr n; // 0x44
};
struct Peer {
    char pad_0[0x154];
    NetAddr n; // 0x154
    char pad_164[0x97f8 - 0x164];
    char active; // 0x97f8
    char pad_97f9[0x9800 - 0x97f9];
};
struct PeerTable {
    char pad_0[0x10];
    Peer peers[18];
    Peer* FindPeer(const Addr* k);
};
// FUNCTION: 00667520
Peer* PeerTable::FindPeer(const Addr* k) {
    Peer* found = 0;
    for (int i = 0; i < 18; i++) {
        if (found) break;
        if (peers[i].active && peers[i].n == k->n)
            found = &peers[i];
    }
    return found;
}
