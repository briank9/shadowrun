// STATUS: MATCH
// FUNCTION: 00ba73c9
// FLAGS: /O1 /Gy /GS-
// DOES: [UI] Clears +0x00, +0x04, +0x08, +0x0c, +0x10, +0x14, +0x18, +0x1c, +0x20, +0x22, +0x24, +0x26 and +0x28 of the object; used by Thunk_ResetLayoutFields and 1 more function.
struct Layout {
    int d0, d1, d2, d3, d4, d5, d6, d7;
    short w0, w1, w2, w3;
    unsigned char b0;
    void Reset();
};
void Layout::Reset() {
    d0 = 0; d1 = 0; d2 = 0; d3 = 0;
    d4 = 0; d5 = 0; d6 = 0; d7 = 0;
    w0 = 0; w1 = 0; w2 = 0; w3 = 0;
    b0 = 0;
}
