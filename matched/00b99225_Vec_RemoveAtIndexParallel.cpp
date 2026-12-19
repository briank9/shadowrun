// STATUS: 38.7% partial
// FLAGS: /O1 /Gy
extern "C" void* __cdecl memmove(void* dst, const void* src, unsigned int size);
extern "C" void* __stdcall Wrap_Realloc(void* p, unsigned int size);

struct Elem12 {
    int a, b, c;
    void release();
};

struct ParallelVec {
    Elem12* items;
    void** ptrs;
    int count;
    int cap;
    int removeAt(int idx);
};

// FUNCTION: 00b99225
int ParallelVec::removeAt(int idx) {
    if (idx < 0 || idx >= count) {
        return 0;
    }
    items[idx].release();
    if (idx != count - 1) {
        memmove(&items[idx], &items[idx + 1], (count - idx - 1) * 12);
        memmove(&ptrs[idx], &ptrs[idx + 1], (count - idx - 1) * 4);
    }
    Elem12* ni = (Elem12*)Wrap_Realloc(items, (count - 1) * 12);
    if (ni != 0 || count == 1) {
        items = ni;
    }
    void** np = (void**)Wrap_Realloc(ptrs, (count - 1) * 4);
    if (np != 0 || count == 1) {
        ptrs = np;
    }
    --count;
    cap = count;
    return 1;
}
