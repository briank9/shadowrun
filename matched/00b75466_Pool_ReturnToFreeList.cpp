// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Gives a block back to the list of free ones, or to the ordinary memory.
// NAME: XuiFixedPool_Free
void __stdcall SafeFree_Object(unsigned* p);

struct Pool {
    unsigned base;
    unsigned stride;
    unsigned count;
    unsigned freehead;
    void ReturnToFreeList(unsigned* p);
};

// FUNCTION: 00b75466
void Pool::ReturnToFreeList(unsigned* p)
{
    if (p >= (unsigned*)base && p < (unsigned*)(base + count * stride)) {
        *p = freehead;
        freehead = (unsigned)p;
    } else {
        SafeFree_Object(p);
    }
}
