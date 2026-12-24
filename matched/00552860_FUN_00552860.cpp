// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// DOES: [Rendering] Adds a 4x3 matrix to a group of shader parameters.
// NAME: ParameterScope::AddMatrix4x3
struct Entry { unsigned short index; };
struct Pool {
    char pad[0x264];
    float* data;
    Entry* allocate(unsigned short*, int, int, int);
};
struct Range {
    int pad[2];
    unsigned short first, count;
    Entry* add(Pool*, int, const float* v);
};

// FUNCTION: 00552860
Entry* Range::add(Pool* pool, int key, const float* v) {
    unsigned short id;
    Entry* entry = pool->allocate(&id, key, 0, 1);
    if (entry) {
        if (!count)
            first = id;
        ++count;
        float* d = (float*)((char*)pool->data + entry->index * 16);
        d[0] = v[0];
        d[1] = v[1];
        d[2] = v[2];
        d[3] = v[3];
        d[4] = v[4];
        d[5] = v[5];
        d[6] = v[6];
        d[7] = v[7];
        d[8] = v[8];
        d[9] = v[9];
        d[10] = v[10];
        d[11] = v[11];
        return entry;
    }
    return 0;
}
