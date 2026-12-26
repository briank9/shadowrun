// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Freely built constraint, one command: holds the movement along an axis.
// NAME: hkGenericConstraintData_BuildLin
struct __declspec(align(16)) hkVector4 {
    float x, y, z, w;
    void operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
};
struct Info { hkVector4 pivotA; hkVector4 pivotB; hkVector4 axis; };
struct Params { hkVector4 v[11]; char pad[0xb8 - 0xb0]; int count; };
struct Scheme; struct In; struct Out;
void Physics_ComputeConstraintJacobianC(Info* info, In* in, Out* out);
struct hkGenericConstraintData {
    void f(const int*& cmd, const hkVector4*& data, Scheme& s, Params& vars, In* in, Out* out);
};
// FUNCTION: 00abc950
void hkGenericConstraintData::f(const int*& cmd, const hkVector4*& data, Scheme& s, Params& vars, In* in, Out* out)
{
    cmd++;
    int axis = *cmd;
    Info info;
    info.axis = vars.v[axis + 2];
    info.pivotA = vars.v[0];
    info.pivotB = vars.v[1];
    Physics_ComputeConstraintJacobianC(&info, in, out);
    vars.count++;
}
