// STATUS: 70.0% float constant loads scheduled differently (orig alternates xmm0/xmm1, ours sinks the 0x68 store); vptr store placed after zeros (member zeroing struct fixes vptr but scores 59.1%)
struct Base {
    virtual void v0();
    int f4, f8;
    Base(int a);           // 0x46e410
};

struct UserConstants;
extern UserConstants* g_userConstants;

struct UserConstants : Base {
    float c0c, c10, c14, c18, c1c, c20, c24;
    int z[12];             // +0x28
    float c58, c5c, c60, c64, c68, c6c;
    void* p70;
    int n74;
    UserConstants(int a);
    virtual void v0();
};

// FUNCTION: 005cc9f0
UserConstants::UserConstants(int a) : Base(a) {
    z[0] = 0; z[1] = 0; z[2] = 0; z[3] = 0; z[4] = 0; z[5] = 0;
    z[6] = 0; z[7] = 0; z[8] = 0; z[9] = 0; z[10] = 0; z[11] = 0;
    p70 = 0;
    n74 = 0;
    g_userConstants = this;
    c5c = 800.0f;
    c60 = 200.0f;
    c64 = 50.0f;
    c68 = 12.0f;
    c14 = 50.0f;
    c6c = 3.0f;
    c18 = 100.0f;
    c20 = 100.0f;
    c0c = 10.0f;
    c24 = 500.0f;
    c10 = 25.0f;
    c1c = 25.0f;
    c58 = 1.0f;
}
