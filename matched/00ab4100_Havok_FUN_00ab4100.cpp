// STATUS: 64.3% (795/795 bytes; SetInBodySpace Vec4 normalize3+cross exact size, minor x87 schedule diffs)
// TARGET: 0x00ab4100
// FUNCTION: 0x00ab4100
// FLAGS: /O2 /Gy
// NAME: Havok_FUN_00ab4100

extern "C" double sqrt(double x);

struct Vec4 {
    float x, y, z, w;

    __forceinline void operator=(const Vec4& o) {
        x = o.x; y = o.y; z = o.z; w = o.w;
    }

    __forceinline void normalize3() {
        float lenSq = x * x + y * y + z * z;
        float invLen;
        if (lenSq != 0.0f) {
            invLen = 1.0f / (float)sqrt((double)lenSq);
        } else {
            invLen = 0.0f;
        }
        float s = invLen;
        x = s * x;
        y = s * y;
        z = s * z;
        w = s * w;
    }

    __forceinline void setCross(const Vec4& a, const Vec4& b) {
        float nx = a.y * b.z - a.z * b.y;
        float ny = a.z * b.x - a.x * b.z;
        float nz = a.x * b.y - a.y * b.x;
        x = nx;
        y = ny;
        z = nz;
        w = 0.0f;
    }
};

struct ConstraintData {
    unsigned char pad00[0x20];
    Vec4 m20; // 0x20
    Vec4 m30; // 0x30
    Vec4 m40; // 0x40
    Vec4 m50; // 0x50
    Vec4 m60; // 0x60
    Vec4 m70; // 0x70
    Vec4 m80; // 0x80
    Vec4 m90; // 0x90

    void SetInBodySpace(
        const Vec4& p0, const Vec4& p1, const Vec4& p2,
        const Vec4& p3, const Vec4& p4, const Vec4& p5);
};

void ConstraintData::SetInBodySpace(
    const Vec4& p0, const Vec4& p1, const Vec4& p2,
    const Vec4& p3, const Vec4& p4, const Vec4& p5) {
    m50 = p0;
    m90 = p1;
    m20 = p2;
    m20.normalize3();
    m30 = p4;
    m30.normalize3();
    m40.setCross(m20, m30);
    m60 = p3;
    m60.normalize3();
    m70 = p5;
    m70.normalize3();
    m80.setCross(m60, m70);
}
