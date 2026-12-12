// STATUS: 88.6% Destination induction pointer uses another field offset, changing store displacements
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
    float first;
    Vec4 a, b;
    int flags;
    float last, extra;
};

// FUNCTION: 00505c40 ?Range_CopyRecords48@@YAXPAURecord@@0ABU1@@Z
void Range_CopyRecords48(Record* first, Record* last, const Record& value) {
    for (; first != last; ++first)
        *first = value;
}
