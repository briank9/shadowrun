// STATUS: MATCH
// DOES: [Core] Changes the number of 4-byte entries of an array; new entries are zero.
// NAME: DwordArray_ResizeZeroed_0048c8c0
// FUNCTION: 0048c8c0
inline void* __cdecl operator new(unsigned int, void* p) { return p; }
struct Arr {
    int* data;
    int count;
    void Reserve(int n);
    void Resize(int n);
};
void Arr::Resize(int n) {
    Reserve(n);
    for (int i = count; i < n; i++) {
        int* p = &data[i];
        if (p) {
            new (p) int(0);
        }
    }
    count = n;
}
