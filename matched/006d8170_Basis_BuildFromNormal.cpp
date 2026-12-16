// STATUS: 18.7% structure (branches, idiv, sqrt/div chains, store order) right; g_zero is loaded early via movss+cvtps2pd in the original (ours folds cvtss2sd [mem]) and xmm register allocation/commutative operand roles differ throughout
// Basis_BuildFromNormal (0x6d8170): rebuilds a 3-row basis so that row[a] is the normalised normal n. Row c is the
// normalised cross product of n with row b (or with the old row a when that one is longer), its sign chosen so that
// the basis keeps its handedness; row b is then the cross product of the other two. c == -1 means c = 3 - a - b and
// the old row b is kept as direction.
#include <math.h>

extern const float g_zero;      // 0xf1b18c
extern const float g_eps;       // 0xf201d8
extern const float g_one;       // 0xf1b190
extern const float g_negOne;    // 0xf1b1b8

inline float Abs(float f) { int i = *(int*)&f & 0x7fffffff; return *(float*)&i; }
inline bool IsZero(float v, float z) { return Abs(v - z) <= 1e-6f; }

struct Vec3 {
    float x, y, z;
    Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; }
};

struct Basis {
    Vec3 r[3];
    void BuildFromNormal(const Vec3& n, int a, int b, int c);
};

// FUNCTION: 006d8170
void Basis::BuildFromNormal(const Vec3& n, int a, int b, int c)
{
    float zero = g_zero;
    float nl = n.x * n.x + n.y * n.y + n.z * n.z;
    if (IsZero(nl, zero)) return;
    Vec3& rb = r[b];
    Vec3 t;
    t.x = rb.y * n.z - rb.z * n.y;
    t.y = rb.z * n.x - n.z * rb.x;
    t.z = n.y * rb.x - rb.y * n.x;
    float tl = t.x * t.x + t.y * t.y + t.z * t.z;
    Vec3 na, nb, nc;
    if (c == -1) {
        if (IsZero(tl, g_zero)) return;
        c = 3 - a - b;
        float inv = g_one / sqrtf(tl);
        nc.x = inv * t.x;
        nc.y = t.y * inv;
        nc.z = t.z * inv;
        float bl = rb.x * rb.x + rb.y * rb.y + rb.z * rb.z;
        float inv2 = 1.0 / sqrtf(bl);
        nb.x = inv2 * rb.x;
        nb.y = rb.y * inv2;
        nb.z = rb.z * inv2;
        if ((b + 1) % 3 == a) {
            na.x = nc.y * nb.z - nc.z * nb.y;
            na.y = nc.z * nb.x - nb.z * nc.x;
            na.z = nb.y * nc.x - nc.y * nb.x;
        } else {
            nc.x = -nc.x;
            nc.z = -nc.z;
            nc.y = -nc.y;
            na.x = nc.z * nb.y - nc.y * nb.z;
            na.y = nb.z * nc.x - nc.z * nb.x;
            na.z = nc.y * nb.x - nb.y * nc.x;
        }
    } else {
        Vec3& ra = r[a];
        Vec3 u;
        u.x = n.z * ra.y - n.y * ra.z;
        u.y = ra.z * n.x - n.z * ra.x;
        u.z = n.y * ra.x - ra.y * n.x;
        float ul = u.x * u.x + u.y * u.y + u.z * u.z;
        float inv = g_one / sqrtf(nl);
        na.x = n.x * inv;
        na.y = inv * n.y;
        na.z = n.z * inv;
        int m = (b + 1) % 3;
        if (tl > ul) {
            if (m == a) {
                float k = g_one / sqrtf(tl);
                nc.x = k * t.x;
                nc.y = t.y * k;
                nc.z = t.z * k;
                nb.x = na.y * nc.z - na.z * nc.y;
                nb.y = na.z * nc.x - nc.z * na.x;
                nb.z = na.x * nc.y - na.y * nc.x;
            } else {
                float k = g_negOne / sqrtf(tl);
                nc.x = k * t.x;
                nc.y = t.y * k;
                nc.z = t.z * k;
                nb.x = na.z * nc.y - na.y * nc.z;
                nb.y = nc.z * na.x - na.z * nc.x;
                nb.z = nc.x * na.y - na.x * nc.y;
            }
        } else {
            if (m == a) {
                float k = g_negOne / sqrtf(ul);
                nc.x = k * u.x;
                nc.y = u.y * k;
                nc.z = u.z * k;
                nb.x = na.y * nc.z - na.z * nc.y;
                nb.y = na.z * nc.x - nc.z * na.x;
                nb.z = na.x * nc.y - na.y * nc.x;
            } else {
                float k = g_one / sqrtf(ul);
                nc.x = u.x * k;
                nc.y = k * u.y;
                nc.z = u.z * k;
                nb.x = na.z * nc.y - na.y * nc.z;
                nb.y = nc.z * na.x - na.z * nc.x;
                nb.z = nc.x * na.y - na.x * nc.y;
            }
        }
    }
    r[a] = na;
    r[b] = nb;
    r[c] = nc;
}
