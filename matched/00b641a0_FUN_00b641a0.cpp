// STATUS: MATCH
// hkpInertiaTensorComputer::setShapeVolumeMassProperties: computes the shape's mass properties and writes mass/com/inertia into the rigid body info.
// FLAGS: /O2 /Gy /EHsc
// DOES: [Physics] Works out the mass values of a shape for a wanted mass and writes them to the settings of a body.
// NAME: hkInertiaTensorComputer_setShapeVolumeMassProperties
struct __declspec(align(16)) hkVector4 {
    float x, y, z, w;
    void setZero4() { w = 0.0f; z = 0.0f; y = 0.0f; x = 0.0f; }
    hkVector4& operator=(const hkVector4& o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; }
};

struct hkMatrix3 {
    hkVector4 c0, c1, c2;
    void setZero() {
        c0.x = 0.0f; c0.y = 0.0f; c0.z = 0.0f; c0.w = 0.0f;
        c1.x = 0.0f; c1.y = 0.0f; c1.z = 0.0f; c1.w = 0.0f;
        c2.x = 0.0f; c2.y = 0.0f; c2.z = 0.0f; c2.w = 0.0f;
    }
    void mul(float s);   // 0xb41c00
};

struct hkTransform {
    hkMatrix3 r;
    hkVector4 t;
};

struct MassProps {
    float volume;
    float mass;
    float pad_8[2];
    hkVector4 com;
    hkMatrix3 inertia;
    hkTransform xf;
    MassProps();   // 0xb646c0
};

struct RigidBodyCinfo {
    char pad_0[0x50];
    hkMatrix3 inertia;   // 0x50
    hkVector4 com;       // 0x80
    float mass;          // 0x90
};

void ComputeRecursive(const void* shape, const hkTransform& t, MassProps& mp);   // 0xb63610

// FUNCTION: 00b641a0
void SetShapeVolumeMassProperties(const void* shape, float mass, RigidBodyCinfo& result)
{
    MassProps mp;
    mp.com.setZero4();
    mp.inertia.setZero();
    mp.mass = 0.0f;
    mp.volume = 0.0f;
    mp.xf.r.setZero();
    mp.xf.r.c0.x = 1.0f;
    mp.xf.r.c1.y = 1.0f;
    mp.xf.r.c2.z = 1.0f;
    mp.xf.t.setZero4();
    ComputeRecursive(shape, mp.xf, mp);
    if (mp.volume == 0.0f) {
        return;
    }
    float f = mass / mp.volume;
    mp.mass *= f;
    mp.inertia.mul(f);
    result.mass = mp.mass;
    result.com = mp.com;
    result.inertia = mp.inertia;
}
