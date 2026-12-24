// STATUS: MATCH
// FLAGS: /O2 /Gy /arch:SSE2
// DOES: [Animation] Returns where one end of an aim-at link is, an object or a part of one.
// NAME: AimConstraint::GetEndTransform
// FUNCTION: 0097afb0

extern const float g_zero, g_one;
struct Mat34 {
    Mat34() {}
    Mat34(const void* s);
    void Copy(const void* s);
    float m[12];
};

struct Sub1 {
    char pad[0x90];
    int m_mat;
    void* getMat() { return &m_mat; }
};

struct Sub2 {
    void* getMat(Mat34* out); // 0x528510
    Mat34 getM();
};

struct Host1 { int q;
    Sub1* getSub1(); // 0x4ce200
};

struct Host2 { int q;
    Sub2* getSub2(); // 0x6a4fd0
};

void copyMat(Mat34* dst, const void* src); // 0x4ceb80

struct Obj {
    char pad[8];
    int m_type;
    Host1 m_h1;
    Host2 m_h2;

    Mat34 getTransform();
};

Mat34 Obj::getTransform() {
    Mat34 res;
    switch (m_type) {
    case 1:
        res.Copy(m_h1.getSub1()->getMat());
        return res;
    case 2:
        { Sub2* p = m_h2.getSub2(); p->getMat(&res); return res; }
    default: {
        float z = g_zero, o = g_one;
        res.m[0] = o; res.m[1] = z; res.m[2] = z;
        res.m[3] = z; res.m[4] = o; res.m[5] = z;
        res.m[6] = z; res.m[7] = z; res.m[8] = o;
        res.m[9] = z; res.m[10] = z; res.m[11] = z;
        return res; }
    }
}
