// STATUS: MATCH
// DOES: [Core] Returns the position of a value in a list of 4-byte values, or -1.
// NAME: DwordVector_IndexOf_0088f140
// FUNCTION: 0088f140
struct Vec {
    int count;
    int pad4;
    int* data;
    int IndexOf(const int* val);
};
int Vec::IndexOf(const int* val) {
    for (int i = 0; i < count; i++) {
        if (data[i] == *val) {
            return i;
        }
    }
    return -1;
}
