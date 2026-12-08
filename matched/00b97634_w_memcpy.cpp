// STATUS: MATCH
// FLAGS: /O1 /Gy
extern "C" void* __cdecl memcpy(void* d, const void* s, unsigned int n);

struct MemBlob {
    int* data;       // +0
    unsigned count;  // +4
    unsigned cap;    // +8
    unsigned w_memcpy(unsigned idx, void* dst, unsigned n);
};

// FUNCTION: 00b97634
unsigned MemBlob::w_memcpy(unsigned idx, void* dst, unsigned n)
{
    if (n != count * 4)
        return 0;
    if (idx >= cap)
        return 0;
    memcpy(dst, data + count * idx, n);
    return 1;
}
