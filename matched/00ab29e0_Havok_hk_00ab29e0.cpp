// STATUS: 12%
// FUNCTION: 00ab29e0
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy

extern "C" {
    float __cdecl Math_MinFloat(float a, float b);
    float __cdecl Max_Float(float a, float b);
}

class hkMotion {
public:
    virtual void vf00();
    virtual void vf01();
    virtual void setMass(float mass);
    virtual void vf03();
    virtual void vf04();
    virtual void vf05();
    virtual void setInertiaLocal(const float* inertia);
    virtual void vf07();
    virtual void vf08();
    virtual void vf09();
    virtual void setCenterOfMassLocal(const float* com);

    char pad_04[0xb0];
    float m_b4;         // +0xb4
    float m_b8;         // +0xb8
    char pad_bc[0x0a];
    unsigned short m_c6; // +0xc6
};

extern "C" {
    hkMotion* __cdecl hkSphereMotion_new(float mass, const void* t);
    hkMotion* __cdecl hkStabilizedSphereMotion_new(float mass, const void* t);
    hkMotion* __cdecl hkBoxMotion_new(float mass, const void* t);
    hkMotion* __cdecl hkStabilizedBoxMotion_new(float mass, const void* t);
    hkMotion* __cdecl hkKeyframedRigidMotion_new(float mass, const void* t);
    hkMotion* __cdecl hkFixedRigidMotion_new(float mass, const void* t);
    hkMotion* __cdecl hkThinBoxMotion_new(float mass, const void* t);
}

void __cdecl hk_00ab29e0(
    int type,
    float mass,
    const void* transform,
    int unused,
    const float* inertia,
    const float* com,
    float linearDamping,
    float angularDamping,
    int alloc)
{
    hkMotion* m = 0;
    switch (type) {
    case 1: {
        float i0 = inertia[0];
        float i1 = inertia[5];
        float i2 = inertia[10];
        float minI = Math_MinFloat(i0, Math_MinFloat(i1, i2));
        float maxI = Max_Float(i0, Max_Float(i1, i2));
        if (minI <= maxI * 0.8f) {
            if (alloc != 0) m = hkBoxMotion_new(mass, transform);
        } else {
            if (alloc != 0) m = hkSphereMotion_new(mass, transform);
        }
        break;
    }
    case 2:
        if (alloc != 0) m = hkSphereMotion_new(mass, transform);
        break;
    case 3:
        if (alloc != 0) m = hkStabilizedSphereMotion_new(mass, transform);
        break;
    case 4:
        if (alloc != 0) m = hkBoxMotion_new(mass, transform);
        break;
    case 5:
        if (alloc != 0) m = hkStabilizedBoxMotion_new(mass, transform);
        break;
    case 6:
        linearDamping = 1000000.0f;
        angularDamping = 1000000.0f;
        if (alloc != 0) m = hkKeyframedRigidMotion_new(mass, transform);
        break;
    case 8:
        if (alloc != 0) m = hkThinBoxMotion_new(mass, transform);
        break;
    default:
        if (alloc != 0) m = hkFixedRigidMotion_new(mass, transform);
        break;
    }

    if (type != 6) {
        m->setInertiaLocal(inertia);
        m->setCenterOfMassLocal(com);
        m->setMass(mass);
    }
    m->m_b4 = linearDamping;
    m->m_c6 = 0x14;
    m->m_b8 = angularDamping;
}
