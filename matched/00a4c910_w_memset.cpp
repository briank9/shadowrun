// STATUS: MATCH
// DOES: [Containers] Creates an empty table with 8-byte keys in given memory.
// NAME: hkPointerMap64_ctorBuffer_00a4c910
// FUNCTION: 00a4c910
void* __cdecl memset(void* dst, int c, unsigned int n);

struct WMemset {
    void* ptr;
    unsigned flag;
    unsigned last;
    WMemset* w_memset(void* p, unsigned n);
};

WMemset* WMemset::w_memset(void* p, unsigned n) {
    ptr = p;
    flag = 0x80000000;
    last = (n >> 3) - 1;
    memset(p, 0, (n >> 3) * 4);
    return this;
}
