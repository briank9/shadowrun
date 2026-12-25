// STATUS: MATCH (__int64 key comparison)
// DOES: [Containers] Finds a pair of two values in an array of pairs and returns its index, or -1.
struct Entry16 {
    __int64 key;
    int c;
    int d;
};
struct Arr {
    Entry16* data;
    int count;
};

// FUNCTION: 00455410
int Array_FindPairIndex(__int64 key, Arr* arr) {
    int n = arr->count;
    for (int i = 0; i < n; ++i) {
        if (arr->data[i].key == key) {
            return i;
        }
    }
    return -1;
}
