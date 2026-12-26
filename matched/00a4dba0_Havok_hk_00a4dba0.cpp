// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Containers] Makes a table with 4-byte keys large enough for a number of entries (three places for each).
// NAME: hkPointerMap32_Reserve
struct hkArrayBase {
    void reallocWithTls(int cap);
    void growCapacity(int n);
};
// FUNCTION: 00a4dba0
void hkArrayBase::growCapacity(int n) {
    int target = n * 3;
    int cap = 4;
    if (cap < target) {
        do {
            cap *= 2;
        } while (cap < target);
    }
    reallocWithTls(cap);
}
