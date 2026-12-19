// STATUS: 85.2% exact 122B, ebx/edi reg swap between this and num
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
extern "C" __declspec(dllimport) int __cdecl memcpy_s(void*, unsigned, const void*, unsigned);
struct Vec4 { float x, y, z, w; };
struct Entry { unsigned short index; unsigned short cap; };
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
// FUNCTION: 00552de0
Entry* Range::add(Pool* pool, int key, const void* value, unsigned num) {
    unsigned short id;
    Entry* entry = pool->allocate(&id, key, 7, num);
    if (entry) {
        if (!count)
            first = id;
        ++count;
        memcpy_s(pool->data + entry->index, entry->cap * 16, value, num * 16);
        return entry;
    }
    return 0;
}
