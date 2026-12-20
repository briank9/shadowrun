// TARGET: 0x00616c70
// FUNCTION: 0x00616c70
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT
// NAME: Havok::hk_00616c70

struct IStream {
    virtual void m00() = 0;
    virtual void m04() = 0;
    virtual void m08() = 0;
    virtual void m0c() = 0;
    virtual void m10() = 0;
    virtual void m14() = 0;
    virtual void m18() = 0;
    virtual IStream* write(const void* data, int size) = 0; // 0x1c
};

struct Handle {
    int a;
    int b;
};
extern Handle g_nullHandle;

struct BodyCinfo {
    unsigned int m_00;     // 0x00
    unsigned int m_04;     // 0x04
    unsigned int m_08;     // 0x08
    unsigned int pad0c;
    unsigned int m_10[4];  // 0x10
    unsigned int m_20[4];  // 0x20
    unsigned int m_30[16]; // 0x30
    unsigned int m_70[8];  // 0x70
    unsigned char m_90[8]; // 0x90
    unsigned char m_98;    // 0x98
    unsigned char pad99[0x23];
};

struct BodyObj {
    unsigned char pad00[0x10];
    void* m_userObj;         // 0x10
    unsigned char pad14[0x16];
    unsigned short m_2a;     // 0x2a
    unsigned int m_2c;       // 0x2c
};

struct Mat34 {
    unsigned int d[12];
};

extern "C" {
    void Config_InitDefaults(BodyCinfo* ci);
    void hk_00ab3270(BodyObj* body, BodyCinfo* ci);
    unsigned int hk_00609640(int val);
    unsigned int hk_006096a0(unsigned int val);
    Handle* Obj_GetValueAt08(void* obj);
}

void hk_00616c70(IStream* s, BodyObj* body) {
    BodyCinfo ci;
    Config_InitDefaults(&ci);
    hk_00ab3270(body, &ci);

    s->write(&ci.m_90[0], 4)->write(&ci.m_90[4], 4)->write(&ci.m_90[8], 4);
    unsigned int motionTag = hk_00609640((int)ci.m_98);
    s->write(&motionTag, 4)->write(&ci.m_70[0], 4)->write(&ci.m_70[1], 4);
    s->write(&ci.m_70[2], 4)->write(&ci.m_70[3], 4)->write(&ci.m_70[4], 4);

    unsigned int qTag = hk_006096a0(body->m_2a);
    s->write(&qTag, 4);

    unsigned int layer = body->m_2c & 0x1f;
    s->write(&layer, 4);

    Handle h;
    const Handle* hp;
    if (!body->m_userObj) {
        hp = &g_nullHandle;
    } else {
        Handle* p = Obj_GetValueAt08(body->m_userObj);
        h = *p;
        hp = &h;
    }
    s->write(hp, 8);

    Mat34 m;
    m.d[0] = ci.m_00; m.d[1] = ci.m_04; m.d[2] = ci.m_08; m.d[3] = 0;
    m.d[4] = ci.m_10[0]; m.d[5] = ci.m_10[1]; m.d[6] = ci.m_10[2]; m.d[7] = 0;
    m.d[8] = ci.m_20[0]; m.d[9] = ci.m_20[1]; m.d[10] = ci.m_20[2]; m.d[11] = 0;
    s->write(&m, 0x30);
}
