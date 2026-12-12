// STATUS: MATCH
// FLAGS: /O1 /Gy
struct Array {
    int field;
    int count;
    unsigned* data;
};
void __stdcall Reset(Array*);
void* __stdcall Alloc(unsigned);

// FUNCTION: 00b9742e
long __stdcall Array_CloneDwords(const Array* src, Array* dest)
{
    Reset(dest);
    dest->data = (unsigned*)Alloc(src->count * sizeof(unsigned));
    if (!dest->data)
        return 0x8007000e;
    for (int i = 0; i < src->count; ++i)
        dest->data[i] = src->data[i];
    dest->count = src->count;
    return 0;
}
