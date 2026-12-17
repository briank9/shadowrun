// STATUS: 89.9% register order: this in edi, entry in esi (orig esi/edi swapped)
struct Vec4 {
    float x, y, z, w;
    void CopyFrom(const Vec4& v);
};
struct Entry { unsigned short index; };
struct Pool {
    char pad[0x264];
    Vec4* data;
    Entry* allocate(unsigned short*, int, int, int);
};
struct Range {
    int pad[2];
    unsigned short first, count;
    Entry* add(Pool*, int, const Vec4&);
};

// FUNCTION: 00552780
Entry* Range::add(Pool* pool, int key, const Vec4& value) {
    unsigned short id;
    Entry* entry = pool->allocate(&id, key, 2, 1);
    if (entry) {
        if (!count)
            first = id;
        ++count;
        pool->data[entry->index].CopyFrom(value);
        return entry;
    }
    return 0;
}
