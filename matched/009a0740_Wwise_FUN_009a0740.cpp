// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
struct Node {
    Node* next;
};
struct Iter {
    Node** buckets;
    unsigned int bucket;
    Node* cur;
    Iter& Wwise_FUN_009a0740();
};

// FUNCTION: 009a0740
Iter& Iter::Wwise_FUN_009a0740() {
    cur = cur->next;
    while (!cur) {
        if (++bucket >= 0x1f)
            break;
        cur = buckets[bucket];
    }
    return *this;
}
