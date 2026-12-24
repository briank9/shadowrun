// STATUS: MATCH
// DOES: [Memory] Changes the size of a memory block of the menu library and keeps what is in it.
// NAME: XuiMem_Realloc_00427680
extern void __stdcall release(void*, unsigned);
extern void* __stdcall allocate(unsigned, unsigned);
extern unsigned __stdcall blockSize(void*, unsigned);
extern "C" void* __cdecl memcpy(void*, const void*, unsigned);

// FUNCTION: 00427680
static __declspec(noinline) void* ReallocCopy(void* old, unsigned size) {
    const unsigned tag = 0x24180000;
    if (old && !size) {
        release(old, tag);
        return 0;
    }
    void* result = allocate(size, tag);
    if (!result)
        return 0;
    if (old) {
        unsigned n = blockSize(old, tag);
        memcpy(result, old, n < size ? n : size);
        release(old, tag);
    }
    return result;
}

void* Resize(void* old, unsigned size) {
    return ReallocCopy(old, size);
}
