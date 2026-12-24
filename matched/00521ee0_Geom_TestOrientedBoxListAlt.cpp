// STATUS: MATCH
// DOES: [AI] Checks whether a point lies in one of the boxes of the fourth box list of an AI room.
// NAME: AIRoom_IsPointInBoxesFourth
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
};
struct OBB {
    Vec3 center;
    float pad;
    Quat rotation;
    Vec3 halfSize;
    float pad2;
};
struct Bounds {
    char pad[0x3c];
    int count;
    int capacity;
    OBB* boxes;
    bool Geom_TestOrientedBoxListAlt(const Vec3&);
};

// FUNCTION: 00521ee0
bool Bounds::Geom_TestOrientedBoxListAlt(const Vec3& p)
{
    bool hit = false;
    for (int i = 0; i < count; ++i) {
        const OBB& box = boxes[i];
        __declspec(align(16)) Matrix mat(box.rotation, box.center);
        const float& py = p.y;
        const float& px = p.x;
        const float& pz = p.z;
        const float* m = mat.m;
        const Vec3& c = mat.position;
        Vec3 local;
        const double prodx = (double)px*m[0];
        local.x = prodx + py*m[1] + pz*m[2] - c.x*m[0] - c.y*m[1] - c.z*m[2];
        local.y = px*m[3] + py*m[4] + pz*m[5] - c.x*m[3] - c.y*m[4] - c.z*m[5];
        local.z = px*m[6] + py*m[7] + pz*m[8] - c.x*m[6] - c.y*m[7] - c.z*m[8];
        if (fabsf(local.x) <= box.halfSize.x && fabsf(local.y) <= box.halfSize.y && fabsf(local.z) <= box.halfSize.z) {
            hit = true;
            break;
        }
    }
    return hit;
}
