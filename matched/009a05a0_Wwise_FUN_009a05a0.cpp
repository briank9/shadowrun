// STATUS: MATCH
// ADDRESS: 0x009a05a0
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Containers] Gives the end mark for walking through a hash table.
// NAME: AkHashList_End_009a05a0

struct Iter {
    void* a;
    void* b;
    void* c;
};

struct S_009a05a0 {
    Iter Wwise_FUN_009a05a0();
};

// FUNCTION: 0x009a05a0
Iter S_009a05a0::Wwise_FUN_009a05a0() {
    Iter it;
    it.c = 0;
    return it;
}
