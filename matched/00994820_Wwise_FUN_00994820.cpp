// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Containers] Adds a pair of bytes to a list with room for 32 (two arrays side by side).
// NAME: BytePairList_Add_00994820
// Thiscall push: writes two bytes into two 32-entry arrays at the current index, then increments the index.
struct PushPair {
    int n;
    unsigned char a[0x20];
    unsigned char b[0x20];
    void Push(unsigned char x, unsigned char y);
};

// FUNCTION: 00994820
void PushPair::Push(unsigned char x, unsigned char y) {
    b[n] = y;
    a[n] = x;
    ++n;
}
