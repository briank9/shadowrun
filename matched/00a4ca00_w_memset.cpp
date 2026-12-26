// STATUS: MATCH
// DOES: [Containers] Empties a table with 4-byte keys but keeps its memory.
// NAME: hkPointerMap32_Clear
void* memset(void* dst, int c, unsigned int n);
struct WMemBlock {
    void* data;
    unsigned int flags;
    unsigned int count;
    void w_memset();
};
// FUNCTION: 00a4ca00
void WMemBlock::w_memset() {
    memset(data, 0, count * 8 + 8);
    flags = flags & 0x80000000;
}
