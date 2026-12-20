// STATUS: PARTIAL (16.3%, new from NOFILE)
// FUNCTION: 0x00a9d1a0
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT /GS-

extern "C" {
extern short DAT_01161b48;
extern const char* DAT_00fd0e84;
short __cdecl FUN_00a999b0();
void __cdecl Havok_SetLocalTransforms(void* a, const void* b, const void* c);
void __cdecl RagdollMotor_SetParams(void* a, const void* b, int c, int d, const void* e, const void* f);
void __cdecl Physics_WriteAngFrictionProps(int a, int b, int c, float d);
void __cdecl Physics_WriteTwistLimitAttrs(int a, int b, int c, float d, float e, float f);
void __cdecl Physics_WriteConeLimitAttrs(int a, int b, int c, int d, float e, float f, float g);
void __cdecl Physics_GetBallSocketTypeId();
}

struct __declspec(align(16)) hkVec4 {
    float x, y, z, w;
};

struct hkMat3 {
    hkVec4 r0, r1, r2, r3;
};

struct XmlPair {
    void* a;
    void* b;
    void FindChild(const char* name, XmlPair* out);
    void CopyTo(XmlPair* out);
    void Lookup(void* a0, void* b0, const char* name);
    float* Elem4(int idx);
    hkVec4* Elem16(int idx);
    void FindPair(XmlPair* out, const char* name);
};

struct XmlNode {
    void Init(void* src, const char* name);
    void Assign(void* dst);
};

struct TableObj {
    void FindEntry(const char* key, int* out);
    void FindName(const char* name, int* out);
};

extern "C" void __cdecl HkAnim_WriteAtomsBlock(void* param_1, void* param_2) {
    XmlNode root;
    XmlPair atoms, basis, tmp;
    hkVec4 pivot, twist, plane, cross;
    hkMat3 basisA, basisB;
    int axisTwist, axisPlanes, modeAligned, modePerp;

    root.Init(param_2, "atoms");
    root.Assign(param_1);
    if (DAT_01161b48 == -1) {
        DAT_01161b48 = FUN_00a999b0();
    }

    atoms.Lookup(atoms.a, atoms.b, "basisA");
    atoms.CopyTo(&basis);
    tmp.Lookup(basis.a, basis.b, "pivot");
    pivot = *tmp.Elem16(0);
    tmp.Lookup(basis.a, basis.b, "twistAxis");
    twist = *tmp.Elem16(0);
    tmp.Lookup(basis.a, basis.b, "planeAxis");
    plane = *tmp.Elem16(0);

    cross.x = twist.y * plane.z - twist.z * plane.y;
    cross.y = plane.x * twist.z - plane.z * twist.x;
    cross.z = plane.y * twist.x - plane.x * twist.y;
    cross.w = 0.0f;
    basisA.r0 = twist;
    basisA.r1 = plane;
    basisA.r2 = cross;
    basisA.r3 = pivot;

    atoms.Lookup(atoms.a, atoms.b, "basisB");
    atoms.CopyTo(&basis);
    tmp.Lookup(basis.a, basis.b, "pivot");
    pivot = *tmp.Elem16(0);
    tmp.Lookup(basis.a, basis.b, "twistAxis");
    twist = *tmp.Elem16(0);
    tmp.Lookup(basis.a, basis.b, "planeAxis");
    plane = *tmp.Elem16(0);

    cross.x = twist.y * plane.z - twist.z * plane.y;
    cross.y = plane.x * twist.z - plane.z * twist.x;
    cross.z = plane.y * twist.x - plane.x * twist.y;
    cross.w = 0.0f;
    basisB.r0 = twist;
    basisB.r1 = plane;
    basisB.r2 = cross;
    basisB.r3 = pivot;

    XmlPair outXf;
    outXf.FindPair(&atoms, "transforms");
    outXf.CopyTo(&tmp);
    Havok_SetLocalTransforms(&tmp, &basisA, &basisB);

    hkVec4 zero = { 0.0f, 0.0f, 0.0f, 0.0f };
    basisB.r0 = twist;
    basisB.r1 = plane;
    basisB.r2 = cross;
    basisB.r3 = zero;
    unsigned char flag = 0;
    outXf.FindPair(&atoms, "ragdollMotors");
    outXf.CopyTo(&tmp);
    RagdollMotor_SetParams(&tmp, &flag, 0x60, 100, &basisB, &zero);

    tmp.Lookup(atoms.a, atoms.b, "maxFrictionTorque");
    float maxFric = *tmp.Elem4(0);
    outXf.FindPair(&atoms, "angFriction");
    outXf.CopyTo(&tmp);
    Physics_WriteAngFrictionProps(1, 0, 3, maxFric);

    atoms.CopyTo(&tmp);
    TableObj* tbl = (TableObj*)tmp.b;
    tbl->FindEntry(DAT_00fd0e84, &axisTwist);
    tbl->FindName("AXIS_TWIST", &axisTwist);
    atoms.CopyTo(&tmp);
    tbl = (TableObj*)tmp.b;
    tbl->FindEntry(DAT_00fd0e84, &axisPlanes);
    tbl->FindName("AXIS_PLANES", &axisPlanes);

    atoms.CopyTo(&tmp);
    outXf.Lookup(tmp.a, tmp.b, "coneLimit");
    outXf.CopyTo(&tmp);
    tbl = (TableObj*)tmp.b;
    tbl->FindEntry("MeasurementMode", &modeAligned);
    tbl->FindName("ZERO_WHEN_VECTORS_ALIGNED", &modeAligned);

    atoms.CopyTo(&tmp);
    outXf.Lookup(tmp.a, tmp.b, "coneLimit");
    outXf.CopyTo(&tmp);
    tbl = (TableObj*)tmp.b;
    tbl->FindEntry("MeasurementMode", &modePerp);
    tbl->FindName("ZERO_WHEN_VECTORS_PERPENDICULAR", &modePerp);

    XmlPair pTau, pMax, pMin;
    pTau.Lookup(atoms.a, atoms.b, "angularLimitsTauFactor");
    pMax.Lookup(atoms.a, atoms.b, "twistMaxAngle");
    pMin.Lookup(atoms.a, atoms.b, "twistMinAngle");
    float fTau = *pTau.Elem4(0), fMax = *pMax.Elem4(0), fMin = *pMin.Elem4(0);
    outXf.FindPair(&atoms, "twistLimit");
    outXf.CopyTo(&tmp);
    Physics_WriteTwistLimitAttrs(1, axisTwist, axisPlanes, fMin, fMax, fTau);

    pTau.Lookup(atoms.a, atoms.b, "angularLimitsTauFactor");
    pMin.Lookup(atoms.a, atoms.b, "coneMinAngle");
    fTau = *pTau.Elem4(0); fMin = *pMin.Elem4(0);
    outXf.FindPair(&atoms, "coneLimit");
    outXf.CopyTo(&tmp);
    Physics_WriteConeLimitAttrs(1, axisTwist, axisTwist, modeAligned, -100.0f, fMin, fTau);

    pTau.Lookup(atoms.a, atoms.b, "angularLimitsTauFactor");
    pMax.Lookup(atoms.a, atoms.b, "planeMaxAngle");
    pMin.Lookup(atoms.a, atoms.b, "planeMinAngle");
    fTau = *pTau.Elem4(0); fMax = *pMax.Elem4(0); fMin = *pMin.Elem4(0);
    outXf.FindPair(&atoms, "planesLimit");
    outXf.CopyTo(&tmp);
    Physics_WriteConeLimitAttrs(1, axisTwist, axisPlanes, modePerp, fMin, fMax, fTau);

    outXf.FindPair(&atoms, "ballSocket");
    outXf.CopyTo(&tmp);
    Physics_GetBallSocketTypeId();
}
