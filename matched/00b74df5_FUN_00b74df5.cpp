// STATUS: 83.0% /O1 /Gy: original loads the arg into eax before the list and keeps base in ecx; order of the add and inc differs
// FLAGS: /O1 /Gy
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
        r = base + used;
        count = count + 1;
        used = (total + 7) & 0xfffffff8u;
    }
    return r;
}
