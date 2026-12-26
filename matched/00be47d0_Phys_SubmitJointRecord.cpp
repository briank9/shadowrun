// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Builds the solver row for friction when sliding along an axis, or skips a result value when it is off.
// NAME: hkSolver_BuildLinFrictionAtom
struct __declspec(align(16)) Vec4 {
    float x, y, z, w;
    Vec4() {}
    void operator=(const Vec4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
};
struct Body { char pad[0x30]; Vec4 pos; };
struct Atom { char pad[2]; unsigned char enabled; unsigned char index; float value; };
struct Info { char pad[0x4c]; int id; };
struct Schema { float f; unsigned char b4; char pad[11]; };
struct JointInput {
    Vec4 pos;
    Vec4 dir;
    float value;
    int id;
};

void __cdecl Phys_BuildJointMatrices(JointInput* in, const Info* info, Schema** out);

static __declspec(noinline) void Phys_SubmitJointRecord(const Body* body, const Atom* atom, const Info* info, Schema** out, const Vec4* dirs)
{
    if (atom->enabled && atom->value > 0.0f) {
        JointInput in;
        in.pos = body->pos;
        in.dir = dirs[atom->index];
        in.id = info->id;
        in.value = atom->value;
        Phys_BuildJointMatrices(&in, info, out);
        return;
    }
    Schema* s = *out;
    s->b4 = 1;
    s->f = (float)(s->f + 1.1920928955078125e-07);
    *(unsigned char*)s = 3;
    *out = s + 1;
}

// FUNCTION: 00be47d0 ?Phys_SubmitJointRecord@@YAXPBUBody@@PBUAtom@@PBUInfo@@PAPAUSchema@@PBUVec4@@@Z
void Caller(const Body* body, const Atom* atom, const Info* info, Schema** out, const Vec4* dirs)
{
    Phys_SubmitJointRecord(body, atom, info, out, dirs);
    Phys_SubmitJointRecord(body, atom + 1, info, out, dirs);
}
