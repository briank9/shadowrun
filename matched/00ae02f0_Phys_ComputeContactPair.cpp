// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Building a free constraint: sets the points in both bodies from one point in world space.
// NAME: hkConstraintConstructionKit_setPivotsHelper
struct __declspec(align(16)) Vector {
    float x, y, z, w;
    void Transform(const void*, const Vector&);
};
struct Body {
    char reserved[0xb0];
    float matrix[16];
};
struct Pair {
    char reserved[0x18];
    bool firstValid, secondValid;
    int SetFirst(const Vector&);
    void SetSecond(const Vector&);
    int ComputeContactPair(Body*, Body*, const Vector&);
};

// FUNCTION: 00ae02f0
int Pair::ComputeContactPair(Body* a, Body* b, const Vector& contact) {
    Vector first, second;
    first.Transform(a->matrix, contact);
    second.Transform(b->matrix, contact);
    int result = SetFirst(first);
    SetSecond(second);
    firstValid = true;
    secondValid = true;
    return result;
}
