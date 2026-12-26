// STATUS: MATCH
// DOES: [Containers] Makes a table with 8-byte keys large enough for a number of entries (three places for each).
// NAME: hkPointerMap64_Reserve_00a4dbc0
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
