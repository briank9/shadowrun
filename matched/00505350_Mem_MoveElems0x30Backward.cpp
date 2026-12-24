// STATUS: MATCH
// DOES: [Core] Moves 48-byte records to a later place in memory, starting with the last one.
// NAME: Record48_MoveBackward_00505350
struct Vec4 {
    float x, y, z, w;
    void operator=(const Vec4& v) {
        x = v.x;
        y = v.y;
        z = v.z;
        w = v.w;
    }
};
struct Record {
    float t;
    float a, b;
    Vec4 c;
    float d, e;
    int flags;
    float start, end;
};

// FUNCTION: 00505350
Record* CopyBackward(Record* first, Record* last, Record* dest) {
    while (first != last)
        *--dest = *--last;
    return dest;
}
