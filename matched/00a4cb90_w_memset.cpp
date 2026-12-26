// STATUS: MATCH
// DOES: [Containers] Empties a table with 8-byte keys but keeps its memory.
// NAME: hkPointerMap64_Clear
extern "C" void* memset(void* d, int c, unsigned n);

struct WBuf {
    void* data;
    unsigned flags;
    unsigned count;
    void Clear();
};

// FUNCTION: 00a4cb90
void WBuf::Clear() {
    unsigned n = (count + 1) * 16;
    memset(data, 0, n);
    flags &= 0x80000000u;
}
