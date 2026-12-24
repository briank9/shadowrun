// STATUS: MATCH
// DOES: [Rendering] Adds a block of data to a group of shader parameters.
// NAME: ParameterScope::AddBlock
extern "C" __declspec(dllimport) int __cdecl memcpy_s(void*, unsigned, const void*, unsigned);
struct Vec4 { float x, y, z, w; };
struct Entry { unsigned short index; };
struct Pool {
    char pad[0x264];
    Vec4* data;
    Entry* allocate(unsigned short*, int, int, int);
};
struct Range {
    int pad[2];
    unsigned short first, count;
    Entry* add(Pool*, int, const void*, unsigned);
};

// FUNCTION: 00552c70
Entry* Range::add(Pool* pool, int key, const void* value, unsigned bytes) {
    unsigned short id;
    Entry* entry = pool->allocate(&id, key, 16, bytes);
    if (entry) {
        if (!count)
            first = id;
        ++count;
        memcpy_s(pool->data + entry->index, bytes, value, bytes);
        return entry;
    }
    return 0;
}
