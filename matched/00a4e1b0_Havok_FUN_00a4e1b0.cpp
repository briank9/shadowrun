// STATUS: MATCH (for loop with i < n && i < end, Havok flags)
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT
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
