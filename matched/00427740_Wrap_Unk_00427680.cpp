// STATUS: MATCH
// DOES: [Memory] Changes the size of a memory block of the menu library and keeps what is in it.
// NAME: XuiMem_Realloc_00427740
extern void __stdcall release(void*, unsigned);
extern void* __stdcall allocate(unsigned, unsigned);
extern unsigned __stdcall blockSize(void*, unsigned);
extern "C" void* __cdecl memcpy(void*, const void*, unsigned);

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

static __declspec(noinline) void* Resize(void* old, unsigned size) {
    return ReallocCopy(old, size);
}

// FUNCTION: 00427740
void __stdcall Wrap_Unk_00427680(void* old, unsigned size) {
    Resize(old, size);
}
