// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Adds bytes to a growing buffer (first 512 bytes, then doubled); returns the number, or 0 when memory is short.
// NAME: XuiByteBuffer_Append
#include <string.h>
struct Buffer { char* data; unsigned used, capacity; };
char* __stdcall Reallocate(char*, unsigned);

// FUNCTION: 00b9f9c3
unsigned __stdcall Buffer_AppendBytes(Buffer* b, const void* data, unsigned size)
{
    if (b->used + size > b->capacity) {
        unsigned capacity = b->capacity == 0 ? 512 : b->capacity * 2;
        while (b->used + size > capacity)
            capacity *= 2;
        char* p = Reallocate(b->data, capacity);
        if (!p)
            return 0;
        b->data = p;
        b->capacity = capacity;
    }
    memcpy(b->data + b->used, data, size);
    b->used += size;
    return size;
}
