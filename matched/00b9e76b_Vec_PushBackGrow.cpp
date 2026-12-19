// STATUS: MATCH
// FLAGS: /O1 /Gy /EHsc /arch:SSE2
extern "C" void* __stdcall realloc_fn(void*, unsigned);
struct Vec8 {
    void* data;
    int size;
    int alloc;
    void __thiscall setPair(int idx, int val);
    int __thiscall add(int val);
};
// FUNCTION: 00b9e76b
int __thiscall Vec8::add(int val) {
    if (size == alloc) {
        int newAlloc = (alloc == 0) ? 1 : (size * 2);
        void* p = realloc_fn(data, newAlloc * 8);
        if (!p) {
            return 0;
        }
        alloc = newAlloc;
        data = p;
    }
    setPair(size, val);
    ++size;
    return 1;
}
