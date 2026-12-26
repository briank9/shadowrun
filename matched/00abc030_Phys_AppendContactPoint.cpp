// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Freely built constraint, one command: friction along an axis.
// NAME: hkGenericConstraintData_BuildLinFriction
// Phys_AppendContactPoint: generic-constraint command handler. Reads the axis index from the command stream,
// one value from the data stream, builds {pivotA - pivotB, axis vector, value, result slot} and calls the
// jacobian builder; then bumps the result counter.
struct __declspec(align(16)) hkVector4 {
    float x, y, z, w;
    void operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
    void setSub4(const hkVector4& a, const hkVector4& b) { x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w; }
};
struct Slot { int a, b; };
struct Info { hkVector4 diff; hkVector4 axis; float value; Slot* slot; };
struct Params { hkVector4 v[11]; char pad[0xb8 - 0xb0]; int count; };
struct Scheme;
struct In { char pad_0[0x4c]; Slot* slots; };
struct Out;
void Phys_BuildJointMatrices(Info* info, In* in, Out* out);
struct hkGenericConstraintData {
    void f(const int*& cmd, const hkVector4*& data, Scheme& s, Params& vars, In* in, Out* out);
};
// FUNCTION: 00abc030
void hkGenericConstraintData::f(const int*& cmd, const hkVector4*& data, Scheme& s, Params& vars, In* in, Out* out)
{
    Slot* slots = in->slots;
    cmd++;
    int axis = *cmd;
    Info info;
    info.axis = vars.v[axis + 2];
    const hkVector4* d = data;
    info.diff.setSub4(vars.v[0], vars.v[1]);
    data = d + 1;
    info.value = d->x;
    info.slot = slots + vars.count;
    Phys_BuildJointMatrices(&info, in, out);
    vars.count++;
}
