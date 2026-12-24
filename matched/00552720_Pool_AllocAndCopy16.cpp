// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Rendering] Adds a value of two numbers to a group of shader parameters.
// NAME: ParameterScope::AddVector2_00552720
struct Point { float x, y; };
struct Entry { float x, y, z, w; };
struct Pool {
    char pad[0x264];
    Entry* data;
    unsigned short* ReserveAppend(unsigned short*, int, int, int);
};
struct Range {
    char pad[8];
    unsigned short start, count;
    unsigned short* Pool_AllocAndCopy16(Pool*, int, const Point&);
};

// FUNCTION: 00552720
unsigned short* Range::Pool_AllocAndCopy16(Pool* pool, int type, const Point& pt)
{
    unsigned short index;
    unsigned short* p = pool->ReserveAppend(&index, type, 4, 1);
    if (p) {
        if (!count)
            start = index;
        ++count;
        Entry& entry = pool->data[*p];
        entry.x = pt.x;
        entry.y = pt.y;
        return p;
    }
    return 0;
}
