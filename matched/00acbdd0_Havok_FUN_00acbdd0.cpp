// STATUS: 72.7% (scan loop; original pushes esi before the first js test)
// Thiscall: scans the byte array from the last element backwards and returns the index of the first byte equal to c, or -1.
struct ByteArr {
    unsigned char* data;
    int count;
    int FindLast(int c);
};

// FUNCTION: 00acbdd0
int ByteArr::FindLast(int c) {
    int i = count - 1;
    for (; i >= 0; --i)
        if (data[i] == c) break;
    return i;
}
