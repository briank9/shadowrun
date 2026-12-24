// STATUS: MATCH
// DOES: [Rendering] Adds the matrices of all bones of a model to a group of shader parameters.
// NAME: ParameterScope::AddBoneMatrices
extern "C" __declspec(dllimport) int __cdecl memcpy_s(void*, unsigned, const void*, unsigned);
struct Slot { unsigned short offset, capacity; };
struct Pool {
    char pad[0x264];
    char* buffer;
    Slot* allocate(unsigned short*, int, int, int);
};
struct Batch {
    int pad[2];
    unsigned short first, count;
    Slot* copy(Pool*, int, const void*, int);
};

// FUNCTION: 00552ce0
Slot* Batch::copy(Pool* pool, int key, const void* data, int n) {
    unsigned short index;
    Slot* slot = pool->allocate(&index, key, 1, n);
    if (slot) {
        if (!count)
            first = index;
        ++count;
        memcpy_s(pool->buffer + slot->offset * 16, slot->capacity * 48, data, n * 48);
        return slot;
    }
    return 0;
}
