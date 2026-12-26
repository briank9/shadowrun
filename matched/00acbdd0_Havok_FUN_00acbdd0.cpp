// STATUS: MATCH
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT
// DOES: [Containers] Finds the last such byte in an array; returns its place or -1.
// NAME: hkByteArray_LastIndexOf_00acbdd0
struct ByteArr {
    unsigned char* data;
    int count;
    int FindLast(int c);
};
// FUNCTION: 00acbdd0
int ByteArr::FindLast(int c) {
    int i = count;
    while (--i >= 0)
        if (data[i] == c) return i;
    return i;
}
