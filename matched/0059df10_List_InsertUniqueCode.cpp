// STATUS: MATCH
struct CodeList {
    char pad_0[0x34];
    int slots[20];
    void InsertUniqueCode(const int* p);
};

// FUNCTION: 0059df10
void CodeList::InsertUniqueCode(const int* p) {
    int v = *p;
    if (v != 0xfe && v != 0xff) {
        int i = 0;
        int* q = &slots[0];
        do {
            if (*q == 0xff) {
                slots[i] = v;
                return;
            }
            i = i + 1;
            q = q + 1;
        } while (i < 20);
    }
}
