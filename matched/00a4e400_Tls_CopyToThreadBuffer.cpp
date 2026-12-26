// STATUS: MATCH
// DOES: [Core] Makes a copy of a text of the physics engine in new memory.
// NAME: hkStringHeader_Clone
extern unsigned g_tlsIndex;
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned);
void Copy(void* dest, const void* source, unsigned bytes);

struct Pool {
    void* Alloc(unsigned bytes, int tag);
};
struct Buffer {
    unsigned length, capacity, flags;
    char data[1];

    Buffer* CopyToThreadBuffer() const;
};

// FUNCTION: 00a4e400
Buffer* Buffer::CopyToThreadBuffer() const {
    unsigned bytes = capacity + 13;
    Pool* pool = (Pool*)TlsGetValue(g_tlsIndex);
    Buffer* result = (Buffer*)pool->Alloc(bytes, 0x14);
    result->length = length;
    result->capacity = capacity;
    result->flags = 0;
    Copy(result->data, data, length + 1);
    return result;
}
