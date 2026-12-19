// FUNCTION: 00b5dea0
// FLAGS: /O2 /Gy /EHsc
extern void __cdecl ReserveExact(void* arr, int newCap, int elemSize);
struct Array {
    void* data;
    int size;
    int capAndFlags;
    void SetSize(int n);
};
void Array::SetSize(int n) {
    int cap = capAndFlags & 0x3fffffff;
    if (cap < n) {
        int nc = cap * 2;
        if (n >= nc) nc = n;
        ReserveExact(this, nc, 0x10);
    }
    size = n;
}
