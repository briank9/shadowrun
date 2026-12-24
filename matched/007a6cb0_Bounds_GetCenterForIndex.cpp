// STATUS: MATCH
// DOES: [Lights] Returns the middle of the bounds of a light or lit object; a very large number when the bounds are not known.
// NAME: sr::srLightManager::GetRecordCenter
struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; }
};

struct Range { float min, max; };
struct RangeArr { float* data; int count; };

struct Node {
    unsigned char flags;
    char pad_1[0xb0 - 1];
    Vec3 offset;          // 0xb0
    Vec3 center;          // 0xbc
    char pad_c8[0xf0 - 0xc8];
};

struct Bounds {
    char pad_0[0x10c];
    Node* nodes;          // 0x10c
    char pad_110[0x13c - 0x110];
    RangeArr rx;          // 0x13c
    RangeArr ry;          // 0x144
    RangeArr rz;          // 0x14c
    void GetCenter(int i, Vec3& out);
};

// FUNCTION: 007a6cb0
void Bounds::GetCenter(int i, Vec3& out)
{
    Node* n = &nodes[i];
    if (n->flags & 1) {
        out = n->center;
        return;
    }
    int j = i + i;
    if (rx.data[j] == 3.4028234663852886e+38) {
        out.x = 3.402823466e+38F;
        out.y = 3.402823466e+38F;
        out.z = 3.402823466e+38F;
        return;
    }
    out.x = (rx.data[j + 1] + rx.data[j]) * 0.5 + n->offset.x;
    out.y = (ry.data[j + 1] + ry.data[j]) * 0.5 + n->offset.y;
    out.z = (rz.data[j + 1] + rz.data[j]) * 0.5 + n->offset.z;
}
