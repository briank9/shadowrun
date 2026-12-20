// STATUS: 92.9% only arg registers differ: original v=ecx,M=edx,out=eax; ours v=ecx,M=eax,out=edx (x?x:x joins tried on M/v/out sites)
struct Vec3 { float x, y, z; };
struct Mat3 { float m[9]; };

// FUNCTION: 006e08d0
void TransformVec3(Vec3* out, const Vec3* v, const Mat3* M)
{
    (out ? out : out)->x = (M ? M : M)->m[3] * v->y + M->m[0] * v->x + M->m[6] * v->z;
    out->y = (M ? M : M)->m[1] * (v ? v : v)->x + M->m[4] * v->y + M->m[7] * v->z;
    out->z = M->m[2] * v->x + M->m[5] * v->y + M->m[8] * v->z;
}
