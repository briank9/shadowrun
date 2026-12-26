// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Freely built constraint, one command: limits the movement along an axis.
// NAME: hkGenericConstraintData_BuildLinLimit
struct __declspec(align(16)) hkVector4 {
    float x, y, z, w;
    void operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
};
struct Info { hkVector4 a; hkVector4 b; hkVector4 c; float f0; float f1; };
struct Params { hkVector4 v[11]; char pad[0xb8 - 0xb0]; int count; };
struct Scheme; struct In; struct Out;
void Constraint_ComputeJacobianFrame(Info* info, In* in, Out* out);
struct hkGenericConstraintData {
    void f(const int*& cmd, const hkVector4*& data, Scheme& s, Params& vars, In* in, Out* out);
};
// FUNCTION: 00abd0a0
void hkGenericConstraintData::f(const int*& cmd, const hkVector4*& data, Scheme& s, Params& vars, In* in, Out* out)
{
    cmd++;
    int a = *cmd;
    Info info;
    info.c = vars.v[a + 2];
    info.a = vars.v[0];
    info.b = vars.v[1];
    const hkVector4* d = data;
    data = d + 1;
    info.f0 = d->x;
    info.f1 = d->y;
    Constraint_ComputeJacobianFrame(&info, in, out);
    vars.count++;
}
