// FUNCTION: 0x008f07e0
// STATUS: PARTIAL
// FLAGS: /O2 /Gy /EHs-c- /arch:SSE2
struct Curve {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10();
    virtual float eval(float t); // 0x2c
};

struct hk_008f07e0_Obj {
    char pad[0xd8];
    Curve* m_curve;
    float evalRange(float x, float a, float b, float c);
};

float hk_008f07e0_Obj::evalRange(float x, float a, float b, float c) {
    float r = 0.0f;
    if (a > x) {
        r = (float)((double)x / (double)a);
    } else {
        if (x <= b) {
            return 1.0f;
        }
        if (c <= x) {
            return r;
        }
        r = (float)(1.0 - ((double)x - (double)b) / ((double)c - (double)b));
    }
    if (m_curve != 0) {
        r = m_curve->eval(r);
    }
    return r;
}
