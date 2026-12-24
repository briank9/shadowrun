// STATUS: MATCH
// DOES: [AI] Creates the general settings of the AI with their standard values.
// NAME: gaia::UserConstants::UserConstants
struct Base {
    virtual void v0();
    int f4, f8;
    Base(int a);           // 0x46e410
};

struct UserConstants;
extern UserConstants* g_userConstants;

struct UserConstants : Base {
    float c0c, c10, c14, c18, c1c, c20, c24;
    struct Z { int v[12]; Z() { v[0] = 0; v[1] = 0; v[2] = 0; v[3] = 0; v[4] = 0; v[5] = 0; v[6] = 0; v[7] = 0; v[8] = 0; v[9] = 0; v[10] = 0; v[11] = 0; } } z;
    float c58, c5c, c60, c64, c68, c6c;
    struct PN { void* p70; int n74; PN() : p70(0), n74(0) {} } pn;
    UserConstants(int a);
    virtual void v0();
};

// FUNCTION: 005cc9f0
UserConstants::UserConstants(int a) : Base(a) {
    g_userConstants = this;
    c5c = 800.0f;
    c60 = 200.0f;
    c64 = 50.0f;
    c68 = 12.0f;
    c6c = 3.0f;
    c14 = 50.0f;
    c18 = 100.0f;
    c0c = 10.0f;
    c10 = 25.0f;
    c20 = 100.0f;
    c24 = 500.0f;
    c1c = 25.0f;
    c58 = 1.0f;
}
