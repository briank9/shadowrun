// STATUS: MATCH
// FLAGS: /O2 /Gy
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
