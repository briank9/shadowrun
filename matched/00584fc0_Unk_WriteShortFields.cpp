// STATUS: MATCH
// DOES: [Physics] Copies a job record for the physics engine: two numbers, a vector, five more vectors and the values at the end.
struct __declspec(align(16)) Vec4 {
    float x, y, z, w;
    Vec4(const Vec4& v) : x(v.x), y(v.y), z(v.z), w(v.w) {}
};
struct Element {
    float values[4];
    Element(const Element&);
};
struct Record {
    unsigned short a, b;
    Vec4 vector;
    Element elements[5];
    unsigned char flag;
    unsigned first, second;
    unsigned short last;
};

// FUNCTION: 00584fc0 ??0Record@@QAE@ABU0@@Z
Record* CopyRecord(const Record& source) {
    return new Record(source);
}
