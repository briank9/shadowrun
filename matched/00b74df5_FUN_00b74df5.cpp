// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Gets short-lived memory from a 4096-byte block, or from the ordinary memory when it is full.
// NAME: XuiTempPool_Alloc
struct Pool2 { char* base; int count; unsigned used; void* Alloc(unsigned size); };
void* __stdcall Mem_AllocBig(unsigned size);
// FUNCTION: 00b74df5
void* Pool2::Alloc(unsigned size)
{
    unsigned total = used + size;
    void* r;
    if (total >= 0x1000) {
        r = Mem_AllocBig(size);
    } else {
        count++;
        r = base + used;
        used = (total + 7) & ~7u;
    }
    return r;
}
