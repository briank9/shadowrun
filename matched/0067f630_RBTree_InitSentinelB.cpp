// STATUS: MATCH
// DOES: [Containers] Creates the end entry of a sorted tree, marked by the byte at offset 0x149, links it to itself and sets the count to zero.
struct Tree {
    char pad_0[4];
    char* sentinel;
    int count;
    char* AllocNode();
    void InitSentinelB();
};

// FUNCTION: 0067f630
void Tree::InitSentinelB() {
    sentinel = AllocNode();
    sentinel[0x149] = 1;
    *(char**)(sentinel + 4) = sentinel;
    *(char**)sentinel = sentinel;
    *(char**)(sentinel + 8) = sentinel;
    count = 0;
}
