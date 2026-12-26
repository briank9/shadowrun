// STATUS: MATCH
// DOES: [Containers] Appends an entry of 32 bytes to a list.
// NAME: hkArray_PushBack32_00b29ff0
struct Record {
    float x, y, z, w;
    int a, b, c;
    int pad;
};
struct Array;
extern void grow(Array*, unsigned);
struct Array {
    Record* data;
    int count, capacity;
    void append(const Record&);
};

// FUNCTION: 00b29ff0
void Array::append(const Record& src) {
    if (count == (capacity & 0x3FFFFFFF))
        grow(this, sizeof(Record));
    Record& dst = data[count++];
    dst.x = src.x;
    dst.y = src.y;
    dst.z = src.z;
    dst.w = src.w;
    dst.a = src.a;
    dst.b = src.b;
    dst.c = src.c;
}
