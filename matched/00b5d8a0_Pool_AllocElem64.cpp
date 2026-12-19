// FUNCTION: 00b5d8a0
struct Elem64 { unsigned char d[0x40]; };
extern void __cdecl Reserve(void* arr, int elemSize);
struct Array {
    Elem64* data;
    int size;
    int capAndFlags;
    Elem64* AllocOne();
};
Elem64* Array::AllocOne() {
    if (size == (capAndFlags & 0x3fffffff)) {
        Reserve(this, 0x40);
    }
    return &data[size++];
}
