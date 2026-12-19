// STATUS: 77.8% (return i inside loop, return -1 after; Havok flags)
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT
struct ByteArr {
    unsigned char* data;
    int count;
    int FindLast(int c);
};
// FUNCTION: 00acbdd0
int ByteArr::FindLast(int c) {
    for (int i = count - 1; i >= 0; --i)
        if (data[i] == c) return i;
    return -1;
}
