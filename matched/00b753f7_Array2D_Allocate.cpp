// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Creates a store with n blocks of equal size, linked as a list of free ones.
// NAME: XuiFixedPool_Create
extern void* __stdcall allocate(unsigned);
struct Array2D {
    char* storage;
    int count, stride;
    char* first;
    long init(int, int);
};

// FUNCTION: 00b753f7
long Array2D::init(int n, int size) {
    storage = (char*)allocate(n * size);
    if (!storage)
        return 0x8007000e;
    count = n;
    stride = size;
    first = storage;
    char* p = storage;
    for (int i = 0; i < n - 1; ++i) {
        *(char**)p = p + stride;
        p += stride;
    }
    *(char**)(storage + (count - 1) * stride) = 0;
    return 0;
}
