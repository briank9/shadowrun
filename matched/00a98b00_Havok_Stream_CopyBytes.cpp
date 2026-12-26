// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Reflection] Appends the entries of an array member to a growing buffer, rounded up to 4 bytes, and stores its place in another member (for packing old animations).
// NAME: hkVersion_AppendArray_00a98b00
#include <string.h>

struct hkArrayU8 {
    char* m_data;
    int m_size;
    int m_capacityAndFlags;
};

struct Block_a98b00 {
    void* ptr;
    int count;
};

struct Stream_a98b00 {
    Block_a98b00* getBlock();
    int* getOffsetPtr(int idx);
};

extern "C" void __cdecl hkArray_reserveExactly(hkArrayU8* a, int cap, int elemSize);

// FUNCTION: 00a98b00
int Havok_Stream_CopyBytes(Stream_a98b00* s, hkArrayU8* buf, int offset, Stream_a98b00* s2) {
    Block_a98b00* b = s->getBlock();
    int byteCount = b->count * 4;
    int aligned = (byteCount + 3) & -4;
    int newSize = buf->m_size + aligned;
    int cap = buf->m_capacityAndFlags & 0x3fffffff;
    if (cap < newSize) {
        int newCap = cap * 2;
        if (newSize >= newCap) {
            newCap = newSize;
        }
        hkArray_reserveExactly(buf, newCap, 1);
    }
    buf->m_size = newSize;
    memcpy(buf->m_data + offset, b->ptr, byteCount);
    *s2->getOffsetPtr(0) = offset;
    return aligned;
}
