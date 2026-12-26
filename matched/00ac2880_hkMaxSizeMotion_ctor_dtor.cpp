// FUNCTION: 0x00ac2880
// FLAGS: /O2 /Oy /Gy /GS- /EHs-c-
// STATUS: MATCH
// DOES: [Physics] Constructor of the largest kind of motion, which leaves room to change to any other one.
// NAME: hkMaxSizeMotion_ctor

struct hkArray {
    void* m_data;
    int m_size;
    int m_capAndFlags;
    hkArray() : m_data(0), m_size(0), m_capAndFlags((int)0x80000000) {}
};

struct hkSmallArray {
    void* m_data;
    unsigned short m_size;
    unsigned short m_capAndFlags;
    hkSmallArray() : m_data(0), m_size(0), m_capAndFlags(0x8000) {}
};

struct SubBase {
    virtual void v0();
    char pad_4[2];
    short m_ref; // +0x6
    char pad_8[0x118];
    int m_1c0;   // +0x120
    SubBase() : m_1c0(0), m_ref(1) {}
};

struct Sub : public SubBase {
    Sub() {}
};

struct hkBase {
    hkBase(void* arg, int flag);
    virtual void v0();
};

struct Float5c {
    float v;
    Float5c() : v(0.5f) {}
};

struct hkMaxSizeMotion : public hkBase {
    char pad_4[0x58];
    Float5c m_5c;       // +0x5c
    float m_60;         // +0x60
    int m_64;           // +0x64
    unsigned short m_68; // +0x68
    hkSmallArray m_6c;  // +0x6c
    hkArray m_74;       // +0x74
    hkArray m_80;       // +0x80
    int m_8c;           // +0x8c
    int m_90;           // +0x90
    int pad_94;
    unsigned int m_98;  // +0x98
    int pad_9c;
    Sub m_sub;          // +0xa0
    char pad_1c4[0xc];
    hkSmallArray m_1d0; // +0x1d0
    hkSmallArray m_1d8; // +0x1d8
    hkSmallArray m_1e0; // +0x1e0
    hkSmallArray m_1e8; // +0x1e8

    hkMaxSizeMotion(void* arg);
};

hkMaxSizeMotion::hkMaxSizeMotion(void* arg)
    : hkBase(arg, 1),
      m_60(0.4f) {
    m_90 = 0;
    m_8c = 0;
    m_64 = 0;
    m_68 = 0xffff;
    m_98 = 0xffffffff;
}
