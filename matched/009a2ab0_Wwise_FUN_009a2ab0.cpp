// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Containers] Moves an iterator on to the next entry of a hash table with 31 lists.
// NAME: AkHashList_Next_009a2ab0
struct Node {
    Node* next;
};
struct Iter {
    Node** buckets;
    unsigned int bucket;
    Node* cur;
    Iter& Wwise_FUN_009a2ab0();
};

// FUNCTION: 009a2ab0
Iter& Iter::Wwise_FUN_009a2ab0() {
    cur = cur->next;
    while (!cur) {
        if (++bucket >= 0x1f)
            break;
        cur = buckets[bucket];
    }
    return *this;
}
