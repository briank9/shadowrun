// STATUS: 92.9% only arg registers differ (M/out swapped vs original v=ecx,M=edx,out=eax); sister of 0053dc10
struct Vec3 { float x, y, z; };
struct Mat3 { float m[9]; };

// FUNCTION: 005f9380
void TransformVec3(Vec3* out, const Vec3* v, const Mat3* M)
{
    (out ? out : out)->x = M->m[1] * v->y + (M ? M : M)->m[0] * v->x + M->m[2] * v->z;
    out->y = M->m[3] * v->x + M->m[4] * v->y + M->m[5] * v->z;
    out->z = M->m[6] * v->x + M->m[7] * v->y + M->m[8] * v->z;
}