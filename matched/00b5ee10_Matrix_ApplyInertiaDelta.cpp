// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Changes an inertia from a point back to the middle of mass.
// NAME: hkInertiaTensorComputer_ShiftInertiaToCenter_00b5ee10
struct hkVector4 {
    float v[4];
    float& operator()(int i) { return v[i]; }
    const float& operator()(int i) const { return v[i]; }
};
struct hkMatrix3 {
    hkVector4 c[3];
    float& operator()(int r, int col) { return c[col].v[r]; }
};

// FUNCTION: 00b5ee10
void shiftInertia(const hkVector4& s, float mass, hkMatrix3& I)
{
    I(0,0) -= (s(1)*s(1) + s(2)*s(2)) * mass;
    I(1,1) -= (s(0)*s(0) + s(2)*s(2)) * mass;
    I(2,2) -= (s(0)*s(0) + s(1)*s(1)) * mass;
    float t;
    t = I(1,0) + s(0)*mass*s(1);
    I(1,0) = t; I(0,1) = t;
    t = I(2,1) + mass*s(1)*s(2);
    I(2,1) = t; I(1,2) = t;
    t = I(0,2) + mass*s(2)*s(0);
    I(0,2) = t; I(2,0) = t;
}
