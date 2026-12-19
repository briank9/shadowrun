// FUNCTION: 00ab29e0 _hk_00ab29e0
// STATUS: PARTIAL
// FLAGS: /O2 /Gy

struct hkMotion {
    virtual void v0() = 0;
    virtual void v1() = 0;
    virtual void setMass(float m) = 0;
    virtual void v3() = 0;
    virtual void v4() = 0;
    virtual void v5() = 0;
    virtual void setInertia(const float* i) = 0;
    virtual void v7() = 0;
    virtual void v8() = 0;
    virtual void v9() = 0;
    virtual void setCenterOfMass(const float* c) = 0;
    char pad04[0xb0];
    float m_b4;
    float m_b8;
    char padbc[0x0a];
    unsigned short m_c6;
};

extern "C" {
    float __cdecl Math_MinFloat(float a, float b);
    float __cdecl Max_Float(float a, float b);
    hkMotion* __cdecl hkSphereMotion_new(const float* pos, const float* rot);
    hkMotion* __cdecl hkStabilizedSphereMotion_new(const float* pos, const float* rot);
    hkMotion* __cdecl hkBoxMotion_new(const float* pos, const float* rot);
    hkMotion* __cdecl hkStabilizedBoxMotion_new(const float* pos, const float* rot);
    hkMotion* __cdecl hkKeyframedRigidMotion_new(const float* pos, const float* rot);
    hkMotion* __cdecl hkFixedRigidMotion_new(const float* pos, const float* rot);
    hkMotion* __cdecl hkThinBoxMotion_new(const float* pos, const float* rot);
}

extern "C" void __cdecl hk_00ab29e0(int type, const float* pos, const float* rot, float mass,
                 const float* inertia, const float* com,
                 float maxLin, float maxAng, int allocFlag) {
    hkMotion* m = 0;
    switch (type) {
    case 1: {
        float x = inertia[0];
        float y = inertia[5];
        float z = inertia[10];
        float mn = Math_MinFloat(x, Math_MinFloat(y, z));
        float mx = Max_Float(x, Max_Float(y, z));
        if ((double)mn <= (double)mx * 0.8) {
            if (allocFlag) m = hkBoxMotion_new(pos, rot);
        } else {
            if (allocFlag) m = hkSphereMotion_new(pos, rot);
        }
        break;
    }
    case 2:
        if (allocFlag) m = hkSphereMotion_new(pos, rot);
        break;
    case 3:
        if (allocFlag) m = hkStabilizedSphereMotion_new(pos, rot);
        break;
    case 4:
        if (allocFlag) m = hkBoxMotion_new(pos, rot);
        break;
    case 5:
        if (allocFlag) m = hkStabilizedBoxMotion_new(pos, rot);
        break;
    case 6:
        maxLin = 1000000.0f;
        maxAng = 1000000.0f;
        if (allocFlag) m = hkKeyframedRigidMotion_new(pos, rot);
        break;
    case 8:
        if (allocFlag) m = hkThinBoxMotion_new(pos, rot);
        break;
    default:
        if (allocFlag) m = hkFixedRigidMotion_new(pos, rot);
        break;
    }
    if (type != 6) {
        m->setInertia(inertia);
        m->setCenterOfMass(com);
        m->setMass(mass);
    }
    m->m_b4 = maxLin;
    m->m_c6 = 0x14;
    m->m_b8 = maxLin;
}
