// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Reflection] Appends a data block to a growing buffer, rounded up to 4 bytes, and stores its place in a class member (for packing old animations).
// NAME: hkVersion_AppendBytes
struct Source {
    const void** get();
};
struct Index {
    int* at(int);
};
struct Buffer {
    char* data;
    int size;
    int capacity;
};
extern void reserve(Buffer*, int, int);
extern void copyBytes(void*, const void*, int);

// FUNCTION: 00a98900
int Buffer_AppendBytes(Source* source, int length, Buffer* buffer, int offset, Index* index)
{
    const void** data = source->get();
    int padded = (length + 3) & ~3;
    int size = buffer->size + padded;
    int capacity = buffer->capacity & 0x3fffffff;
    if (capacity < size) {
        int doubled = capacity * 2;
        reserve(buffer, size < doubled ? doubled : size, 1);
    }
    buffer->size = size;
    copyBytes(buffer->data + offset, *data, length);
    *index->at(0) = offset;
    return padded;
}
