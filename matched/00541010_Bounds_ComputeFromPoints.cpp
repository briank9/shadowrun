// STATUS: 7.8% (ltcg.py 7.6%) corner/loop code identical; only codegen differs: original pushes ebx/ebp/esi/edi before the first load, stores c[4].y/c[5].y early with a movaps xmm1,xmm4 copy, `lea ebx,[ebp+8]` loop count, no loop-align pad. Unchanged by ltcg.py, /Os,/O1,/Ox, GetCorners helper (LTCG-inlined or not), Corners ctor, Vec3::Set, loop forms (ptr, unsigned, do-while, n-based), inline Accum(count) helper. Low % is a byte shift from the prologue, not a source error.
// NOTE: ltcg.py tried (no gain); maybe PGO/size-tuned LTCG codegen
struct Vec3 { float x, y, z; };
struct Box { Vec3 mn, mx; };

struct Camera {
    char pad[0xa0];
    float m[8];
    bool ProjectPoint(const Vec3* in, Vec3* out);
    int ComputeFromPoints(const Box* b, Vec3* mn, Vec3* mx);
};

__declspec(noinline) bool Camera::ProjectPoint(const Vec3* in, Vec3* out)
{
    float w = m[0] * in->x + m[1];
    if (w < m[2]) return false;
    out->x = w; out->y = m[3]; out->z = m[4];
    return true;
}

// FUNCTION: 00541010
int Camera::ComputeFromPoints(const Box* b, Vec3* mn, Vec3* mx)
{
    Vec3 v;
    Vec3 c[8];
    c[0].x = b->mn.x; c[0].y = b->mn.y; c[0].z = b->mn.z;
    c[1].x = b->mn.x; c[1].y = b->mn.y; c[1].z = b->mx.z;
    c[2].x = b->mn.x; c[2].y = b->mx.y; c[2].z = b->mn.z;
    c[3].x = b->mn.x; c[3].y = b->mx.y; c[3].z = b->mx.z;
    c[4].x = b->mx.x; c[4].y = b->mn.y; c[4].z = b->mn.z;
    c[5].x = b->mx.x; c[5].y = b->mn.y; c[5].z = b->mx.z;
    c[6].x = b->mx.x; c[6].y = b->mx.y; c[6].z = b->mn.z;
    c[7].x = b->mx.x; c[7].y = b->mx.y; c[7].z = b->mx.z;
    mn->x = 3.402823466e+38F;
    mn->y = 3.402823466e+38F;
    mn->z = 3.402823466e+38F;
    mx->x = -3.402823466e+38F;
    mx->y = -3.402823466e+38F;
    mx->z = -3.402823466e+38F;
    int n = 0;
    for (int i = 0; i < 8; i++) {
        if (ProjectPoint(&c[i], &v)) {
            if (v.x < mn->x) mn->x = v.x;
            if (v.y < mn->y) mn->y = v.y;
            if (v.z < mn->z) mn->z = v.z;
            if (v.x > mx->x) mx->x = v.x;
            if (v.y > mx->y) mx->y = v.y;
            if (v.z > mx->z) mx->z = v.z;
            n++;
        }
    }
    return n;
}
