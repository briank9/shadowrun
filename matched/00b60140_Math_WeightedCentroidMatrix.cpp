// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Joins the mass values of several parts to those of one body.
// NAME: hkInertiaTensorComputer_combineMassProperties
struct hkTransform;
struct __declspec(align(16)) hkVector4 {
    float x, y, z, w;
    void setZero4() { w = 0.0f; z = 0.0f; y = 0.0f; x = 0.0f; }
    void setAll(float k) { x = k; y = k; z = k; w = k; }
    void operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
    void addMul4(float s, const hkVector4& v) {
        x += s * v.x; y += s * v.y; z += s * v.z; w += s * v.w;
    }
    void mul4(float s) { x *= s; y *= s; z *= s; w *= s; }
    void sub4(const hkVector4& v) { x -= v.x; y -= v.y; z -= v.z; w -= v.w; }
    void setTransformedPos(const hkTransform& t, const hkVector4& v);
};
struct hkMatrix3 {
    hkVector4 c0, c1, c2;
    void setZero() { c0.setAll(0.0f); c1.setAll(0.0f); c2.setAll(0.0f); }
    void rotate(const hkMatrix3& rotation);
    void add(const hkMatrix3& m);
};
struct hkTransform {
    hkMatrix3 rotation;
    hkVector4 translation;
};
struct hkMassProperties {
    float volume, mass;
    hkVector4 center;
    hkMatrix3 inertia;
};
struct hkMassElement {
    hkMassProperties properties;
    hkTransform transform;
};
struct Elements {
    hkMassElement* data;
    int count;
    const hkMassElement& operator[](int i) const { return data[i]; }
};
enum hkResult { HK_SUCCESS, HK_FAILURE };
void shiftInertia_00b5eec0(const hkVector4& shift, float mass, hkMatrix3& inertia);

// FUNCTION: 00b60140
hkResult Math_WeightedCentroidMatrix(const Elements& elements, hkMassProperties& result)
{
    hkVector4 center;
    center.setZero4();
    float mass = 0.0f;
    float volume = 0.0f;
    for (int i = 0; i < elements.count; ++i) {
        hkVector4 pos;
        pos.setTransformedPos(elements[i].transform, elements[i].properties.center);
        center.addMul4(elements[i].properties.mass, pos);
        mass += elements[i].properties.mass;
        float v = elements[i].properties.volume;
        volume += v;
    }
    if (mass <= 0.0f)
        return HK_FAILURE;
    center.mul4(1.0f / mass);
    result.center = center;
    result.mass = mass;
    result.volume = volume;
    result.inertia.setZero();

    for (int i = 0; i < elements.count; ++i) {
        hkMatrix3 inertia;
        inertia = elements[i].properties.inertia;
        inertia.rotate(elements[i].transform.rotation);
        hkVector4 shift;
        shift.setTransformedPos(elements[i].transform, elements[i].properties.center);
        shift.sub4(center);
        shiftInertia_00b5eec0(shift, elements[i].properties.mass, inertia);
        result.inertia.add(inertia);
    }
    return HK_SUCCESS;
}
