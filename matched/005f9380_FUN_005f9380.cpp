// STATUS: MATCH
// DOES: [Math] Multiplies a vector by a 3x3 matrix and returns the output vector.
struct Vec3 { float x, y, z; };
struct Mat3 { float m[9]; };

// FUNCTION: 005f9380
Vec3* TransformVec3(Vec3* out, const Vec3* v, const Mat3* M)
{
    out->x = M->m[1] * v->y + M->m[0] * v->x + M->m[2] * v->z;
    out->y = M->m[3] * v->x + M->m[4] * v->y + M->m[5] * v->z;
    out->z = M->m[6] * v->x + M->m[7] * v->y + M->m[8] * v->z;
    return out;
}
