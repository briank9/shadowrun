// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Freely built constraint, one command: limits the twist between two pairs of axes.
// NAME: hkGenericConstraintData_BuildTwistLimit
struct __declspec(align(16)) hkVector4 {
    float x, y, z, w;
    void operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
};
struct Info { hkVector4 axis; float a; float b; float angle; float tau; };
struct Params { hkVector4 v[11]; char pad[0xb8 - 0xb0]; int count; };
struct Scheme; struct In; struct Out;
void Quat_NormalizeBlendAngle(const hkVector4* a0, const hkVector4* a1, const hkVector4* b0, const hkVector4* b1, hkVector4* axis, float* angle);
void Physics_BuildContactJacobian(Info* info, In* in, Out* out);
struct hkGenericConstraintData {
    void f(const int*& cmd, const hkVector4*& data, Scheme& s, Params& vars, In* in, Out* out);
};
// FUNCTION: 00abcf70
void hkGenericConstraintData::f(const int*& cmd, const hkVector4*& data, Scheme& s, Params& vars, In* in, Out* out)
{
    cmd++;
    int a = *cmd;
    cmd++;
    int b = *cmd;
    Info info;
    info.tau = 0.5f;
    Quat_NormalizeBlendAngle(&vars.v[a + 5], &vars.v[a + 8], &vars.v[b + 5], &vars.v[b + 8], &info.axis, &info.angle);
    const hkVector4* d = data;
    info.a = d->x;
    data = d + 1;
    info.b = d->y;
    Physics_BuildContactJacobian(&info, in, out);
    vars.count++;
}
