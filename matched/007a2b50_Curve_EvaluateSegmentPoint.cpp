// STATUS: MATCH
// DOES: [Lights] Works out the baked ambient light at a point by blending the eight light probes around it.
// NAME: LightProbeTree_Evaluate
#include <math.h>

struct Vec3 {
    float x, y, z;
    Vec3() {}
    float Length() const { return sqrt(x * x + y * y + z * z); }
    void operator*=(float s) { x = x * s; y = y * s; z = z * s; }
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3 operator*(float s) const { return Vec3(x * s, y * s, z * s); }
    Vec3& operator+=(const Vec3& o) { x = x + o.x; y = y + o.y; z = z + o.z; return *this; }
    Vec3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {}
    Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; }
};
struct __declspec(align(16)) Vec4 {
    float x, y, z, w;
    Vec4() {}
    Vec4(float a, float b, float c, float d) : x(a), y(b), z(c), w(d) {}
};
struct Quat {
    float x, y, z, w;
    Quat& operator=(const Quat& o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; }
    Quat& operator=(const Vec4& o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; }
};

struct SHRecord { float c[9]; };
struct SHCoeffs {
    SHRecord rec[3];
    void Copy(const SHCoeffs& o);
};
extern SHCoeffs g_defaultSH;
extern Vec3 g_vec_11022c0;
extern Quat g_quat_11022b0;

void SH_BuildBandCoefficients(float* out, const float* in, const float* dc);
Vec4 Color_ApplyMatrixAndLuma(const Vec4* m, const Vec3& n);

struct BVHNode {
    int child[8];   // +0x00
    int corner[8];  // +0x20
    int pad40;
    int leaf;       // +0x44
};
struct BVHTree {
    BVHNode* nodes;
    int count;
    Vec3* verts;
    int Find(const Vec3& pt, int idx);
};
struct NormalEntry {
    int pad[4];
    Vec3 n;
    int pad1c;
};
struct Sample {
    Quat color;
    Vec3 dir;
};

struct Curve {
    char pad_00[0x50];
    BVHTree tree;       // +0x50
    int pad5c;
    float* sh;          // +0x60
    int pad64;
    NormalEntry* normals; // +0x68
    int Eval(const Vec3& pos, SHCoeffs* out, Sample* s, int start);
};

inline const Vec4& DcVec() { static Vec4 v(0.0f, 0.0f, 0.0f, 1.0f); return v; }

// FUNCTION: 007a2b50
int Curve::Eval(const Vec3& pos, SHCoeffs* out, Sample* s, int start)
{
    if (tree.count != 0) {
    int idx = tree.Find(pos, start);
    BVHNode* n = &tree.nodes[idx];

    Vec3 mn = tree.verts[n->corner[0]];
    Vec3 mx = tree.verts[n->corner[7]];
    Vec3* pmn = &mn; Vec3* pmx = &mx;
    float tx = (pos.x - pmn->x) / (pmx->x - pmn->x);
    float ty = (pos.y - pmn->y) / (pmx->y - pmn->y);
    float tz = (pos.z - pmn->z) / (pmx->z - pmn->z);
    if (tx < 0.0f) tx = 0.0f; else if (tx > 1.0f) tx = 1.0f;
    if (ty < 0.0f) ty = 0.0f; else if (ty > 1.0f) ty = 1.0f;
    if (tz < 0.0f) tz = 0.0f; else if (tz > 1.0f) tz = 1.0f;
    float sx = tx * 3.0 * tx - tx * 2.0 * tx * tx;
    float sy = ty * 3.0 * ty - ty * 2.0 * ty * ty;
    float sz = tz * 3.0 * tz - tz * 2.0 * tz * tz;
    float w[8];
    w[0] = (1.0 - sx) * (1.0 - sy) * (1.0 - sz);
    w[1] = (1.0 - sx) * (1.0 - sy) * sz;
    w[2] = (1.0 - sx) * sy * (1.0 - sz);
    w[3] = (1.0 - sx) * sy * sz;
    w[4] = sx * (1.0 - sy) * (1.0 - sz);
    w[5] = sx * (1.0 - sy) * sz;
    w[6] = sx * sy * (1.0 - sz);
    w[7] = sx * sy * sz;

    float* p = out->rec[0].c;
    for (int j = 0; j < 3; j++) {
        for (int i = 0; i < 9; i++) {
            *p = sh[(n->corner[0] * 3 + j) * 9 + i] * w[0];
            *p = sh[(n->corner[1] * 3 + j) * 9 + i] * w[1] + *p;
            *p = sh[(n->corner[2] * 3 + j) * 9 + i] * w[2] + *p;
            *p = sh[(n->corner[3] * 3 + j) * 9 + i] * w[3] + *p;
            *p = sh[(n->corner[4] * 3 + j) * 9 + i] * w[4] + *p;
            *p = sh[(n->corner[5] * 3 + j) * 9 + i] * w[5] + *p;
            *p = sh[(n->corner[6] * 3 + j) * 9 + i] * w[6] + *p;
            *p = sh[(n->corner[7] * 3 + j) * 9 + i] * w[7] + *p;
            p++;
        }
    }

    Vec3& d = s->dir;
    d = normals[n->corner[0]].n * w[0];
    const Vec3& n1 = normals[n->corner[1]].n; d += n1 * w[1];
    const Vec3& n2 = normals[n->corner[2]].n; d += n2 * w[2];
    const Vec3& n3 = normals[n->corner[3]].n; d += n3 * w[3];
    d += normals[n->corner[4]].n * w[4];
    d += normals[n->corner[5]].n * w[5];
    d += normals[n->corner[6]].n * w[6];
    d += normals[n->corner[7]].n * w[7];
    float inv = 1.0 / d.Length();
    d *= inv;
    Vec4 m[7];
    SH_BuildBandCoefficients(&m[0].x, out->rec[0].c, &DcVec().x);
    s->color = Color_ApplyMatrixAndLuma(m, d);
    return idx;
    }
    out->Copy(g_defaultSH);
    s->dir = g_vec_11022c0;
    s->color = g_quat_11022b0;
    return start;
}
