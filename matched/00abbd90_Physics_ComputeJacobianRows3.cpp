// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Freely built constraint, one command: holds two points together with three rows for the solver.
// NAME: hkGenericConstraintData_BuildBallSocket
// hkGenericConstraintData ball-socket command: three linear rows (axes X, Y, Z) between pivotA/pivotB.
struct __declspec(align(16)) hkVector4 {
    float x, y, z, w;
    void operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
    void setZero4() { x = y = z = w = 0.0f; }
};
struct Info { hkVector4 pivotA; hkVector4 pivotB; hkVector4 axis; };
struct Params { hkVector4 v[11]; char pad[0xb8 - 0xb0]; int count; };
struct Scheme; struct In; struct Out;
void Physics_ComputeConstraintJacobianC(Info* info, In* in, Out* out);
struct hkGenericConstraintData {
    void f(const int*& cmd, const hkVector4*& data, Scheme& s, Params& vars, In* in, Out* out);
};
// FUNCTION: 00abbd90
void hkGenericConstraintData::f(const int*& cmd, const hkVector4*& data, Scheme& s, Params& vars, In* in, Out* out)
{
    Info info;
    info.pivotA = vars.v[0];
    info.pivotB = vars.v[1];
    info.axis.setZero4();
    info.axis.x = 1.0f;
    Physics_ComputeConstraintJacobianC(&info, in, out);
    info.axis.x = 0.0f;
    info.axis.y = 1.0f;
    Physics_ComputeConstraintJacobianC(&info, in, out);
    info.axis.y = 0.0f;
    info.axis.z = 1.0f;
    Physics_ComputeConstraintJacobianC(&info, in, out);
    vars.count += 3;
}
