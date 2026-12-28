// STATUS: MATCH
// FUNCTION: 00ae1f00
// FLAGS: /O2 /Gy /EHsc
// DOES: [Physics] Constructor of the limits of a ragdoll joint: twist up to 30 degrees, no cone yet, and almost no room for the planes.
// NAME: hkRagdollLimitsData_ctor_00ae1f00
struct Vec4 {
    float v[4];
    void setZero() {
        v[0] = 0.0f; v[1] = 0.0f; v[2] = 0.0f; v[3] = 0.0f;
    }
};

struct Mat3 {
    Vec4 c[3];
    float& operator()(int r, int col) { return c[col].v[r]; }
    void setIdentity() {
        c[0].setZero();
        c[1].setZero();
        c[2].setZero();
        for (int i = 0; i < 3; i++) {
            (*this)(i, i) = 1.0f;
        }
    }
};

struct AtomHeader {
    unsigned short type; // 0x0
    unsigned short pad;
    AtomHeader() : type(4) {}
};

struct Sub80 {
    unsigned short type; // 0x0
    unsigned char f2;    // 0x2
    unsigned char f3;    // 0x3
    unsigned char f4;    // 0x4
    unsigned char pad[3];
    float minVal;        // 0x8
    float maxVal;        // 0xc
    float tau;           // 0x10
    Sub80() : type(0xf), f2(1) {}
};

struct Sub94 {
    unsigned short type; // 0x0
    unsigned char f2;    // 0x2
    unsigned char f3;    // 0x3
    unsigned char f4;    // 0x4
    unsigned char f5;    // 0x5
    unsigned char pad[2];
    float minVal;        // 0x8
    float maxVal;        // 0xc
    float tau;           // 0x10
    Sub94() : type(0x10), f2(1) {}
};

struct hkBase {
    virtual ~hkBase();
    unsigned short memSizeAndFlags; // 0x4
    unsigned short refCount;        // 0x6
    unsigned int userData;          // 0x8
    hkBase() : refCount(1), userData(0) {}
};

struct hkConstraintData : hkBase {
    int pad0c;                      // 0xc
    AtomHeader atom;                // 0x10
    int pad14[3];
    Mat3 matA;                      // 0x20
    Mat3 matB;                      // 0x50
    Sub80 sub80;                    // 0x80
    Sub94 sub94;                    // 0x94
    Sub94 subA8;                    // 0xa8

    hkConstraintData();
};

hkConstraintData::hkConstraintData()
{
    matA.setIdentity();
    matB.setIdentity();

    sub80.f3 = 0;
    sub80.f4 = 1;
    sub80.minVal = -0.5236f;
    sub80.maxVal = 0.5236f;
    sub80.tau = 0.8f;

    sub94.f3 = 0;
    sub94.f4 = 0;
    sub94.f5 = 0;
    sub94.minVal = -100.0f;
    sub94.maxVal = 1.0f;
    sub94.tau = 0.8f;

    subA8.f3 = 0;
    subA8.f4 = 1;
    subA8.f5 = 1;
    subA8.minVal = -0.025f;
    subA8.maxVal = 0.025f;
    subA8.tau = 0.8f;
}
