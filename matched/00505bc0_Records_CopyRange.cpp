// STATUS: MATCH
// DOES: [Core] Copies a range of 48-byte records to a new place.
// NAME: Record48_CopyRange_00505bc0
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

// FUNCTION: 00505bc0
Record* CopyRange(Record* first, Record* last, Record* dest) {
    for (; first != last; ++dest, ++first)
        *dest = *first;
    return dest;
}
