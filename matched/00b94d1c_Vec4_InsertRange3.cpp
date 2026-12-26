// STATUS: MATCH twin of 00b94ca1
// FLAGS: /O1 /Gy
// DOES: [Containers] Inserts a number of equal entries (4 bytes each) at a place of a list, or at its end.
// NAME: XuiDwordArray_InsertN_00b94d1c
extern "C" void* __cdecl memmove(void*, const void*, unsigned);
extern void* __stdcall Resize(void*, unsigned);
struct Vec8 {
    int* data;
    int size, capacity;
    void set(int, const int&);
    int InsertNSlots(const int&, int, int);
};

// FUNCTION: 00b94d1c
int Vec8::InsertNSlots(const int& value, int pos, int count) {
    if (pos == -1) pos = size;
    if (size + count > capacity) {
        int n = (size + count) * 2;
        int* p = (int*)Resize(data, n * sizeof(int));
        if (!p) return 0;
        capacity = n;
        data = p;
    }
    size += count;
    memmove(data + pos + count, data + pos, (size - pos - count) * sizeof(int));
    for (int i = pos; i < pos + count; ++i)
        set(i, value);
    return 1;
}
