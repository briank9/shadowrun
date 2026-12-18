// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 009c2f10
extern "C" __declspec(dllimport) int __cdecl rand();

struct Target {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c();
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6c();
    virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7c();
    virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8c();
    virtual void v90(); virtual void v94(); virtual void v98();
    virtual void v9c(int a, int b, int c, int d, int e);
};

struct Obj {
    unsigned char pad00[0x30];
    int m_base; // +0x30
    int m_min;  // +0x34
    int m_max;  // +0x38
    int m_arg;  // +0x3c

    void Wwise_FUN_009c2f10(Target* pTarget, int a);
};

void Obj::Wwise_FUN_009c2f10(Target* pTarget, int a) {
    int maxVal = m_max;
    int minVal = m_min;
    int diff = maxVal - minVal;
    int offset = 0;
    if (diff != 0) {
        double f = (double)rand() * (1.0 / 32767.0);
        offset = (int)(f * (double)diff + 0.5);
    }
    pTarget->v9c(a, 0, 0, m_arg, m_min + m_base + offset);
}
