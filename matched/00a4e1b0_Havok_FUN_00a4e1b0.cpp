// STATUS: MATCH (for loop with i < n && i < end, Havok flags)
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT
// DOES: [Text] Finds a character between two places of a text object; returns its place or -1.
// NAME: hkString_indexOf_00a4e1b0
struct Holder {
    char* data;
    int Find(char c, int start, int end);
};
// FUNCTION: 00a4e1b0
int Holder::Find(char c, int start, int end) {
    int n = *(int*)(data - 0xc);
    for (int i = start; i < n && i < end; ++i)
        if (data[i] == c) return i;
    return -1;
}
