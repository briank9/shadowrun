// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Freely built constraint, one command: a motor that turns around an axis; counts full turns.
// NAME: hkGenericConstraintData_BuildAngMotor
struct __declspec(align(16)) hkVector4 {
    float x, y, z, w;
    void set(float a, float b, float c, float d) { x = a; y = b; z = c; w = d; }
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
void Constraint_ComputeEffectiveMass(const hkVector4* axis, In* in, int o, Row* row);   // 0xbe2df0
void Constraint_ComputeLimitValue(Limit* l, Row* row, Buf* buf);                          // 0xbefd80
void Emitter_WriteType0ERecord(Buf* buf, In* in, int o, Out* out);                        // 0xbe3010
float hkMath_atan2(float y, float x);                                                     // 0xb3f3d0
extern const int g_nextTbl[];                                                             // 0x1163aa0

struct hkGenericConstraintData {
    void f(const int*& cmd, hkVector4*& data, Scheme& s, Params& vars, In* in, Out* out);
};
// FUNCTION: 00abd590
void hkGenericConstraintData::f(const int*& cmd, hkVector4*& data, Scheme& s, Params& vars, In* in, Out* out)
{
    cmd++;
    Entry* table = in->table;
    int axis = *cmd;
    hkVector4* d = data;
    float prev = d->y;
    float turns = d->z;
    data = d + 1;
    Limit* lim = s.limits[(int)d->x];
    const hkVector4& av = vars.v[axis + 5];
    int i0 = g_nextTbl[axis];
    int i1 = g_nextTbl[axis + 1];
    const hkVector4& a = vars.v[i0 + 5];
    const hkVector4& b = vars.v[i1 + 8];
    float sn = b.x * a.x + b.y * a.y + b.z * a.z;
    const hkVector4& c = vars.v[i0 + 8];
    float co = c.x * a.x + c.y * a.y + c.z * a.z;
    float angle = hkMath_atan2(-sn, -co) + 3.14159265358979f;
    if (angle - prev < -3.14159265358979f) turns += 1.0f;
    else if (angle - prev > 3.14159265358979f) turns -= 1.0f;
    d->set(*(volatile float*)&d->x, angle, turns, 0.0f);
    if (lim) {
        int o = out->v;
        Buf buf;
        Row row;
        Constraint_ComputeEffectiveMass(&av, in, o, &row);
        row.in = in;
        row.e = table[vars.count];
        row.f40 = 0.0f;
        float tot = turns * 6.28318530717958f + angle;
        row.rhs = -tot;
        Constraint_ComputeLimitValue(lim, &row, &buf);
        Emitter_WriteType0ERecord(&buf, in, o, out);
    }
    vars.count++;
}
