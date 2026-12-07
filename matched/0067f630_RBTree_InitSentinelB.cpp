// STATUS: MATCH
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
