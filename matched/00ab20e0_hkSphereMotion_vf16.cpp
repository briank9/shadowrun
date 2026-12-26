// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /GS-
// DOES: [Physics] Applies a turning force to a body for a time.
// NAME: hkSphereMotion_applyTorque
struct __declspec(align(16)) hkVector4 {
    float x, y, z, w;
};
struct hkSphereMotion {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
    virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
    virtual void v10(); virtual void v11(); virtual void v12();
    virtual void v13(const hkVector4* v);
    void vf16(float s, const hkVector4* v);
};
// FUNCTION: 00ab20e0
void hkSphereMotion::vf16(float s, const hkVector4* v) {
    hkVector4 t;
    t.x = v->x * s;
    t.y = v->y * s;
    t.z = v->z * s;
    t.w = v->w * s;
    v13(&t);
}
