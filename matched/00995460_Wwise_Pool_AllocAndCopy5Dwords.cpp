// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Containers] Adds a copy of a 20-byte entry at the end of an array and returns it, or null.
struct Five {
    int a, b, c, d, e;
};
struct Pool {
    Five* AppendSlot();
    Five* AllocAndCopy(const Five* src);
};
// FUNCTION: 00995460
Five* Pool::AllocAndCopy(const Five* src) {
    Five* dst = AppendSlot();
    if (dst != 0) {
        *dst = *src;
    }
    return dst;
}
