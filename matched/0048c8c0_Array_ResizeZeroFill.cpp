// STATUS: MATCH
// Array_ResizeZeroFill: thiscall, grows the pointer array (member Reserve), zero-fills the new slots, sets count.
struct PtrArray {
    int* data;      // +0
    int count;      // +4
    void Reserve(int n);
    void ZeroFill(int n);
};

// FUNCTION: 0048c8c0
void PtrArray::ZeroFill(int n) {
    Reserve(n);
    for (int i = count; i < n; i++) {
        int* p = data + i;
        if (p) {
            *p = 0;
        }
    }
    count = n;
}
