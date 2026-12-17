// STATUS: MATCH
// FUNCTION: 00a4dbc0
struct HkHash {
    void ResizeAndReinsert(int n);
    void Reserve(int n);
};
void HkHash::Reserve(int n) {
    int m = n * 3;
    int c = 4;
    if (m > c) {
        do {
            c += c;
        } while (c < m);
    }
    n = c;
    ResizeAndReinsert(n);
}
