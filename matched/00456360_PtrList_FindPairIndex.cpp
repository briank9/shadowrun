// STATUS: MATCH (__int64 key comparison)
struct PtrList {
    int count;
    int pad;
    __int64** data;
};

// FUNCTION: 00456360
int PtrList_FindPairIndex(__int64 key, PtrList* list) {
    int n = list->count;
    for (int i = 0; i < n; ++i) {
        if (*list->data[i] == key) {
            return i;
        }
    }
    return -1;
}
