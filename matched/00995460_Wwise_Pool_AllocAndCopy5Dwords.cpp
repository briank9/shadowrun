// STATUS: 33.3% reg/copy order differs
// COMPILER: 1310
// FLAGS: /O2 /Gy
struct Five {
    int a, b, c, d, e;
};
struct Pool {
    Five* AppendSlot();
    void AllocAndCopy(const Five* src);
};
// FUNCTION: 00995460
void Pool::AllocAndCopy(const Five* src) {
    Five* dst = AppendSlot();
    if (dst != 0) {
        *dst = *src;
    }
}
