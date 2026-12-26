// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// DOES: [Text] Finds the last such character between two places of a text object; returns its place or -1.
// NAME: hkString_lastIndexOf_00a4e1e0
// FUNCTION: 00a4e1e0
struct hkStr {
    const char* data;
    int RFind(char c, int lo, int pos);
};
int hkStr::RFind(char c, int lo, int pos) {
    const char*& d = data;
    int len = *(const int*)(d - 12);
    int n = pos;
    if (pos > len) n = len;
    int i = n - 1;
    if (i >= lo) {
        do {
            if (d[i] == c) return i;
            --i;
        } while (i >= lo);
    }
    return -1;
}
