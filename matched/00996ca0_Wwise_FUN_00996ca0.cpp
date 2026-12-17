// STATUS: 43.7% Pool2::Remove: nx/link register order and free-path count store not matched
// FLAGS: /O1 /Gy
struct Pool2 {
    void** first;
    void** last;
    void** freelist;
    unsigned count;
    int p10;
    unsigned n14;
    char* base;
    long mem;
    void Remove(void** p, void** link);
};
void __cdecl Mem_FreeChunk(long mem, void* p);
// FUNCTION: 00996ca0
void Pool2::Remove(void** p, void** link) {
    void* nx = *p;
    if (p == first) first = (void**)nx;
    else *link = nx;
    if (p == last) last = link;
    if ((char*)p >= base && (char*)p < base + 8 * n14) {
        *p = freelist;
        freelist = p;
        count--;
    } else {
        Mem_FreeChunk(mem, p);
        count--;
    }
}
