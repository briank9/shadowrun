// STATUS: MATCH
struct FreeArray {
    int* data;
    int pad_4;
    int count;
    void SkipFreeSlots(int i);
};

// FUNCTION: 00bdaf10
void FreeArray::SkipFreeSlots(int i) {
    i = i + 1;
    if (i <= count) {
        int* p = data + i;
        do {
            if (*p != -1) return;
            i = i + 1;
            p = p + 1;
        } while (i <= count);
    }
}
