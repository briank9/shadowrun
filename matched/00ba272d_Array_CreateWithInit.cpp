// STATUS: MATCH
// FLAGS: /O1 /Gy
struct Array {
    int count;
    int stride;
};
typedef void (__stdcall *Initializer)(void*);
extern void* __stdcall Allocate(unsigned);

// FUNCTION: 00ba272d
Array* __stdcall Array_CreateWithInit(int count, int stride, Initializer init) {
    Array* array = static_cast<Array*>(Allocate(count * stride + sizeof(Array)));
    if (!array)
        return 0;
    array->stride = stride;
    array->count = count;
    if (init) {
        char* data = reinterpret_cast<char*>(array + 1);
        for (int i = 0; i < count; ++i)
            init(data + i * array->stride);
    }
    return array;
}
