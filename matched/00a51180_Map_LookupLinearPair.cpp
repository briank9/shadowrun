// STATUS: MATCH
struct PairMap {
    char pad_0[4];
    int* data;
    int count;
    int Lookup(int key, int* out);
};

// FUNCTION: 00a51180
int PairMap::Lookup(int key, int* out) {
    int i = 0;
    if (0 < count) {
        int* base = data;
        int* p = base;
        do {
            if (*p == key) {
                *out = base[i * 2 + 1];
                return 0;
            }
            i = i + 1;
            p = p + 2;
        } while (i < count);
    }
    return 1;
}
