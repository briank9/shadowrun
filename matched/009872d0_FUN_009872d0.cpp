// STATUS: MATCH (automatch: twin of 00492c70)
// DOES: [Containers] Returns the address of the first entry of a queue; the blocks hold four 4-byte entries each.
// Deque element address: block index = offset>>2, wrapped by the block count; result = block[idx] + (offset&3)*4.
// A local copy of offset is loaded first (edx); idx = off>>2, lo = off&3.
struct Deque {
    int pad_0;
    int* map;          // +4
    unsigned count;    // +8
    unsigned offset;   // +0xc
    int GetElementPtr();
};
// FUNCTION: 009872d0
int Deque::GetElementPtr() {
    unsigned off = offset;
    unsigned idx = off >> 2;
    unsigned lo = off & 3;
    if (count <= idx) {
        idx = idx - count;
    }
    return map[idx] + lo * 4;
}
