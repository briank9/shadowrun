// TARGET: 0x00b117e0
// FUNCTION: 0x00b117e0
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT
// NAME: Havok::FUN_00b117e0

struct Body {
    unsigned char pad00[0x40];
    float p0x, p0y, p0z, t0;     // 0x40..0x4c
    float p1x, p1y, p1z, invDt;  // 0x50..0x5c
};

struct Vec3 { float x, y, z; };

float hk_00b117e0(const Vec3* dir, const Vec3* n, const Vec3* pt, const Body* bA, const Body* bB, const Vec3* off, float t) {
    float s = (t - bA->t0) * bA->invDt;
    float w = 1.0f - s;
    float dx = pt->x - (bA->p1x * s + bA->p0x * w);
    float dy = pt->y - (bA->p1y * s + bA->p0y * w);
    float dz = pt->z - (bA->p1z * s + bA->p0z * w);

    float cx = dy * dir[0].z - dz * dir[0].y;
    float cy = dz * dir[0].x - dx * dir[0].z;
    float cz = dx * dir[0].y - dy * dir[0].x;
    float v = n->x * (-cx) + n->y * (-cy) + n->z * (-cz);
    if (v >= 0.0f) {
        v = v / 1.2f;
    } else {
        v = v * 1.2f;
    }
    v = v + (n->x * (-off->x) + n->y * (-off->y) + n->z * (-off->z));

    float sB = (t - bB->t0) * bB->invDt;
    float wB = 1.0f - sB;
    float bx = pt->x - (bB->p1x * sB + bB->p0x * wB);
    float by = pt->y - (bB->p1y * sB + bB->p0y * wB);
    float bz = pt->z - (bB->p1z * sB + bB->p0z * wB);

    float bcx = by * dir[1].z - bz * dir[1].y;
    float bcy = bz * dir[1].x - bx * dir[1].z;
    float bcz = bx * dir[1].y - by * dir[1].x;
    float vB = n->x * (-bcx) + n->y * (-bcy) + n->z * (-bcz);
    if (vB >= 0.0f) {
        return v - vB * 1.2f;
    }
    return v - vB / 1.2f;
}
