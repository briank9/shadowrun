// STATUS: 82.2% Same size, EBX and EDI swapped for vector and loop index
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(volatile long*);
extern void __stdcall Free(void*, unsigned);
extern unsigned pool;
struct Reference {
    long* data;
    ~Reference() {
        if (data && !InterlockedDecrement(data - 1))
            Free(data - 1, pool);
    }
};
struct Vec {
    Reference* items;
    int size;
    void TruncateReleaseRefs(int);
};

// FUNCTION: 0048c0b0
void Vec::TruncateReleaseRefs(int n) {
    if (n < size) {
        for (int i = n; i < size; ++i)
            items[i].~Reference();
    }
    size = n;
}
