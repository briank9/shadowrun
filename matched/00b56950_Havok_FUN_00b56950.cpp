// STATUS: MATCH
struct Unl6894_Pair {
    int a;
    int b;
};
struct Unl6894_PairTbl {
    Unl6894_Pair* data;
    int count;
    int Find(const Unl6894_Pair* key);
};

// FUNCTION: 00b56950
int Unl6894_PairTbl::Find(const Unl6894_Pair* key) {
    for (int i = 0; i < count; ++i) {
        Unl6894_Pair* e = &data[i];
        if (e->a == key->a && e->b == key->b) return i;
    }
    return -1;
}
