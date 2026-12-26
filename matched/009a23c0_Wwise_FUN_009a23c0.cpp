// STATUS: MATCH
// ADDRESS: 0x009a23c0
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Containers] Gives the end mark for walking through a hash table.
// NAME: AkHashList_End_009a23c0

struct Iter {
    void* a;
    void* b;
    void* c;
};

struct S_009a23c0 {
    Iter Wwise_FUN_009a23c0();
};

// FUNCTION: 0x009a23c0
Iter S_009a23c0::Wwise_FUN_009a23c0() {
    Iter it;
    it.c = 0;
    return it;
}
