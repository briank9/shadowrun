// FLAGS: /O2 /Ob2
// FUNCTION: 00a69c80
// STATUS: PARTIAL
struct __declspec(align(16)) hkVec4 { float x, y, z, w; };
struct __declspec(align(16)) hkTransform { hkVec4 c0, c1, c2, c3; };
struct ChildShape {
    virtual void pad0();
    virtual void pad1();
    virtual void pad2();
    virtual void pad3();
    virtual void pad4();
    virtual void pad5();
    virtual void pad6();
    virtual void pad7();
    virtual int getNumCollisionSpheres();
    virtual const hkVec4* getCollisionSpheres(hkVec4* sphereBuffer);
};
struct hkConvexTransformShape {
    char pad00[0x18];
    ChildShape* m_childShape;
    char pad1c[0x04];
    hkTransform m_transform;
    const hkVec4* __thiscall getCollisionSpheres(hkVec4* sphereBuffer);
};
const hkVec4* __thiscall hkConvexTransformShape::getCollisionSpheres(hkVec4* sphereBuffer) {
    const hkVec4* src = m_childShape->getCollisionSpheres(sphereBuffer);
    int n = m_childShape->getNumCollisionSpheres();
    hkTransform t = m_transform;
    int i = n - 1;
    const hkVec4* sp = src + i;
    hkVec4* dp = sphereBuffer + i;
    do {
        hkVec4 v = *sp;
        hkVec4 r;
        r.x = t.c0.x * v.x + t.c1.x * v.y + t.c2.x * v.z + t.c3.x;
        r.y = t.c0.y * v.x + t.c1.y * v.y + t.c2.y * v.z + t.c3.y;
        r.z = t.c0.z * v.x + t.c1.z * v.y + t.c2.z * v.z + t.c3.z;
        r.w = v.w;
        *dp = r;
        --sp;
        --dp;
    } while (--i >= 0);
    return sphereBuffer;
}
