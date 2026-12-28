// STATUS: MATCH
// FUNCTION: 007577b0
// FLAGS: /O2 /Gy
// DOES: [Player] Finds the entry that belongs to a pair of numbers and returns the pair at its offset 0x78.
// NAME: srGameType_GetPlayerPair_007577b0
struct Pair {
    int a, b;
    Pair(const Pair& o) : a(o.a), b(o.b) {}
};
struct Entry { char pad[0x78]; Pair pair; };
struct Obj {
    Entry* Helper_7551b0(Pair p); // 0x7551b0
    Pair Lookup(Pair p);
};
Pair Obj::Lookup(Pair p) {
    return Helper_7551b0(p)->pair;
}
