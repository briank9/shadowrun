// STATUS: 47.4% switch(m_type) + /O2 /Gy /arch:SSE2 (up from 17.5%)
// FLAGS: /O2 /Gy /arch:SSE2
// FUNCTION: 0097afb0

struct Mat34 {
    float m[12];
};

struct Sub1 {
    char pad[0x90];
    int m_mat;
    void* getMat() { return &m_mat; }
};

struct Sub2 {
    void* getMat(Mat34* out); // 0x528510
};

struct Host1 {
    Sub1* getSub1(); // 0x4ce200
};

struct Host2 {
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
        copyMat(&res, m_h1.getSub1()->getMat());
        return res;
    case 2:
        m_h2.getSub2()->getMat(&res);
        return res;
    default:
        res.m[0] = 1.0f; res.m[1] = 0.0f; res.m[2] = 0.0f;
        res.m[3] = 0.0f; res.m[4] = 1.0f; res.m[5] = 0.0f;
        res.m[6] = 0.0f; res.m[7] = 0.0f; res.m[8] = 1.0f;
        res.m[9] = 0.0f; res.m[10] = 0.0f; res.m[11] = 0.0f;
        return res;
    }
}
