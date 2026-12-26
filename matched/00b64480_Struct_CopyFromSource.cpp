// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Copies the mass values of a shape.
// NAME: hkMassProperties_assign_00b64480
struct __declspec(align(16)) Vector {
    float x, y, z, w;
};
struct Record {
    float a, b;
    Vector vectors[4];
    Record& operator=(const Record&);
};

// FUNCTION: 00b64480
Record& Record::operator=(const Record& src)
{
    a = src.a;
    b = src.b;
    for (int i = 0; i < 4; ++i) {
        vectors[i].x = src.vectors[i].x;
        vectors[i].y = src.vectors[i].y;
        vectors[i].z = src.vectors[i].z;
        vectors[i].w = src.vectors[i].w;
    }
    return *this;
}
