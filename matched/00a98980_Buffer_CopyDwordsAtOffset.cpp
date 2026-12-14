// STATUS: MATCH
// FLAGS: /O2 /Gy
struct Blob { const void* data; int size; };
struct Source { Blob* GetData(); };
struct Offsets { int* At(int); };
struct Buffer { char* data; int size, capacity; };
extern void Reallocate(Buffer*, int, int);
extern void CopyBytes(void*, const void*, int);

// FUNCTION: 00a98980
int Buffer_CopyDwordsAtOffset(Source* source, Buffer* buffer, int offset, Offsets* offsets) {
    Blob* blob = source->GetData();
    int size = blob->size * 4;
    int padded = (size + 3) & ~3;
    int end = buffer->size + padded;
    int capacity = buffer->capacity & 0x3fffffff;
    if (capacity < end) {
        int doubled = capacity * 2;
        Reallocate(buffer, end < doubled ? doubled : end, 1);
    }
    buffer->size = end;
    CopyBytes(buffer->data + offset, blob->data, size);
    *offsets->At(0) = offset;
    return padded;
}
