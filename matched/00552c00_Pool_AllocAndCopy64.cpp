// STATUS: MATCH
// DOES: [Rendering] Adds a 4x4 matrix to a group of shader parameters.
// NAME: ParameterScope::AddMatrix4x4
extern "C" __declspec(dllimport) int __cdecl memcpy_s(void*, unsigned, const void*, unsigned);
struct Vec4 { float x, y, z, w; };
struct Matrix { Vec4 rows[4]; };
struct Entry { unsigned short index; };
struct Pool {
    char pad[0x264];
    Vec4* data;
    Entry* allocate(unsigned short*, int, int, int);
};
struct Range {
    int pad[2];
    unsigned short first, count;
    Entry* add(Pool*, int, const Matrix&);
};

// FUNCTION: 00552c00
Entry* Range::add(Pool* pool, int key, const Matrix& value) {
    unsigned short id;
    Entry* entry = pool->allocate(&id, key, 14, 1);
    if (entry) {
        if (!count)
            first = id;
        ++count;
        memcpy_s(pool->data + entry->index, sizeof(value), &value, sizeof(value));
        return entry;
    }
    return 0;
}
