// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Freely built constraint, one command: a motor along an axis.
// NAME: hkGenericConstraintData_BuildLinMotor
struct __declspec(align(16)) hkVector4 {
    float x, y, z, w;
};
struct Entry { float a; float b; };
struct Row {
    float mass;
    void* in;
    Entry e;
    float f40;
    float rhs;
    Row() { e.a = 0.0f; e.b = 0.0f; }
};
struct Params { hkVector4 v[11]; char pad[0xb8 - 0xb0]; int count; };
struct Limit;
struct Scheme { char pad[0x34]; Limit** limits; };
struct In { char pad[0x4c]; Entry* table; };
struct Out { int v; };
struct Buf { int d[6]; };
void Constraint_ComputeEffectiveMass(const hkVector4* axis, const hkVector4* p, In* in, int o, Row* row);
void Constraint_ComputeLimitValue(Limit* l, Row* row, Buf* buf);
void Emitter_WriteType9Record(Buf* buf, In* in, int o, Out* out);

struct hkGenericConstraintData {
    void f(const int*& cmd, const hkVector4*& data, Scheme& s, Params& vars, In* in, Out* out);
};
// FUNCTION: 00abd260
void hkGenericConstraintData::f(const int*& cmd, const hkVector4*& data, Scheme& s, Params& vars, In* in, Out* out)
{
    cmd++;
    int axis = *cmd;
    const hkVector4* d = data;
    Entry* table = in->table;
    data = d + 1;
    Limit* lim = s.limits[(int)d->x];
    hkVector4 a = vars.v[axis + 2];
    const hkVector4& p1 = vars.v[1];
    hkVector4 diff;
    diff.x = vars.v[0].x - p1.x;
    diff.y = vars.v[0].y - p1.y;
    diff.z = vars.v[0].z - p1.z;
    float dot = a.x * diff.x + a.y * diff.y + a.z * diff.z;
    if (lim) {
        int o = out->v;
        Buf buf;
        Row row;
        Constraint_ComputeEffectiveMass(&a, &p1, in, o, &row);
        row.e = table[vars.count];
        row.f40 = 0.0f;
        row.rhs = -dot;
        row.in = in;
        Constraint_ComputeLimitValue(lim, &row, &buf);
        Emitter_WriteType9Record(&buf, in, o, out);
    }
    vars.count++;
}
