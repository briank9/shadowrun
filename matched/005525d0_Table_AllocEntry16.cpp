// STATUS: MATCH
// DOES: [Rendering] Adds a value of four numbers to a group of shader parameters.
// NAME: ParameterScope::AddVector4_005525d0
struct Vec4 {
    float x, y, z, w;
    Vec4& operator=(const Vec4& rhs) {
        x = rhs.x;
        y = rhs.y;
        z = rhs.z;
        w = rhs.w;
        return *this;
    }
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

// FUNCTION: 005525d0
Entry* Range::add(Pool* pool, int key, const Vec4& value) {
    unsigned short id;
    Entry* entry = pool->allocate(&id, key, 4, 1);
    if (entry) {
        if (!count)
            first = id;
        ++count;
        pool->data[entry->index] = value;
        return entry;
    }
    return 0;
}
