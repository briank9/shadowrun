// STATUS: MATCH
// DOES: [Math] True if a point is inside at least one include box and in none of the exclude boxes.
#include <math.h>
extern const float g_two;
struct Vec3 { float x, y, z; };
struct Quat { float x, y, z, w; };
struct Matrix {
    float m[9];
    Vec3 position;
    __forceinline Matrix(const Quat& q, const Vec3& center) {
        float two = g_two;
        const float xy = q.x * q.y;
        const float yz = q.z * q.y;
        const float zx = q.z * q.x;
        const float wx = q.w * q.x;
        const float wy = q.w * q.y;
        const float wz = q.w * q.z;
        const float ww = q.w * q.w;
        const float xx = q.x * q.x;
        const float yy = q.y * q.y;
        const float zz = q.z * q.z;
        m[0] = xx + ww - yy - zz;
        m[3] = (xy - wz) * two;
        m[6] = (wy + zx) * two;
        m[1] = (wz + xy) * two;
        m[4] = ww - xx + yy - zz;
        m[7] = (yz - wx) * two;
        m[2] = (zx - wy) * two;
        m[5] = (wx + yz) * two;
        m[8] = ww - xx - yy + zz;
        position.x = center.x;
        position.y = center.y;
        position.z = center.z;
    }
    // World point into the space of the box.
    __forceinline void ToLocalInclude(Vec3& out, const Vec3& p) const {
        const Vec3& c = position;
        const double firstX = (double)p.x * m[0];
        out.x = firstX + p.y * m[1] + p.z * m[2]
            - c.x * m[0] - c.y * m[1] - c.z * m[2];
        const double firstY = (double)p.x * m[3];
        out.y = firstY + p.y * m[4] + p.z * m[5]
            - c.x * m[3] - c.y * m[4] - c.z * m[5];
        const double firstZ = (double)p.x * m[6];
        out.z = firstZ + p.y * m[7] + p.z * m[8]
            - c.x * m[6] - c.y * m[7] - c.z * m[8];
    }
    // Same math; the second inlined copy has the direct form.
    __forceinline void ToLocalExclude(Vec3& out, const Vec3& p) const {
        const Vec3& c = position;
        out.x = p.x * m[0] + p.y * m[1] + p.z * m[2]
            - c.x * m[0] - c.y * m[1] - c.z * m[2];
        out.y = p.x * m[3] + p.y * m[4] + p.z * m[5]
            - c.x * m[3] - c.y * m[4] - c.z * m[5];
        out.z = p.x * m[6] + p.y * m[7] + p.z * m[8]
            - c.x * m[6] - c.y * m[7] - c.z * m[8];
    }
};
struct OBB {
    Vec3 center;
    float pad;
    Quat rotation;
    Vec3 halfSize;
    float pad2;
};
struct BoxList {
    int count;
    int capacity;
    OBB* boxes;
    int pad;
    __forceinline bool TestInclude(const Vec3& p) const
    {
        bool hit = false;
        for (int i = 0; i < count; ++i) {
            const OBB& box = boxes[i];
            __declspec(align(16)) Matrix mat(box.rotation, box.center);
            Vec3 local;
            mat.ToLocalInclude(local, p);
            if (fabsf(local.x) <= box.halfSize.x && fabsf(local.y) <= box.halfSize.y && fabsf(local.z) <= box.halfSize.z) {
                hit = true;
                break;
            }
        }
        return hit;
    }
    __forceinline bool TestExclude(const Vec3& p) const
    {
        bool hit = false;
        for (int i = 0; i < count; ++i) {
            const OBB& box = boxes[i];
            __declspec(align(16)) Matrix mat(box.rotation, box.center);
            Vec3 local;
            mat.ToLocalExclude(local, p);
            if (fabsf(local.x) <= box.halfSize.x && fabsf(local.y) <= box.halfSize.y && fabsf(local.z) <= box.halfSize.z) {
                hit = true;
                break;
            }
        }
        return hit;
    }
};
struct Hull {
    char pad[0xc];
    BoxList include;
    BoxList exclude;
    bool ContainsPoint(const Vec3&);
};

// FUNCTION: 00521270
bool Hull::ContainsPoint(const Vec3& p)
{
    // Inside at least one include box and in none of the exclude boxes.
    bool inside = false;
    if (include.TestInclude(p)) {
        inside = true;
        if (exclude.TestExclude(p)) inside = false;
    }
    return inside;
}
