// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Freely built constraint, one command: limits the angle around an axis and keeps it from jumping by a full turn.
// NAME: hkGenericConstraintData_BuildAngLimit
struct __declspec(align(16)) hkVector4 {
    float x, y, z, w;
    void operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
};
struct Info { hkVector4 axis; float f0; float f1; float angle; float tau; };
struct Params { hkVector4 v[11]; char pad[0xb8 - 0xb0]; int count; };
struct Scheme; struct In; struct Out;
void Physics_BuildContactJacobian(Info* info, In* in, Out* out);
float hkMath_atan2(float y, float x);
extern const int g_axisPairs[][2];

static __declspec(noinline) float calcAngle(int axis, Params& vars)
{
    int i0 = g_axisPairs[axis][0];
    int i1 = g_axisPairs[axis][1];
    const hkVector4& a = vars.v[i0 + 5];
    const hkVector4& b = vars.v[i1 + 8];
    float s = b.x * a.x + b.y * a.y + b.z * a.z;
    const hkVector4& c = vars.v[i0 + 8];
    float co = c.x * a.x + c.y * a.y + c.z * a.z;
    return hkMath_atan2(co, s);
}

struct hkGenericConstraintData {
    void f(const int*& cmd, hkVector4*& data, Scheme& s, Params& vars, In* in, Out* out);
};
// FUNCTION: 00abd150
void hkGenericConstraintData::f(const int*& cmd, hkVector4*& data, Scheme& s, Params& vars, In* in, Out* out)
{
    cmd++;
    int axis = *cmd;
    Info info;
    info.tau = 0.5f;
    info.axis = vars.v[axis + 5];
    info.angle = calcAngle(axis, vars);
    hkVector4* d = data;
    data = d + 1;
    info.f0 = d->x;
    info.f1 = d->y;
    if (info.angle < 0.0f && d->z > 0.0f) { if (d->z - info.angle > 3.14159265358979f)
        info.angle += 6.28318530717958f; }
    if (info.angle > 0.0f && d->z < 0.0f) { if (info.angle - d->z > 3.14159265358979f)
        info.angle -= 6.28318530717958f; }
    d->z = info.angle;
    Physics_BuildContactJacobian(&info, in, out);
    vars.count++;
}
