// STATUS: 10.3% cleanup member/call diff
// FLAGS: /O2 /Gy

struct Item {
    void release(void* out, int flag);
};

struct Registry {
    void unregister(void* obj);
};

struct World {
    char m_pad00[0x164];
    Registry m_reg1;
    char m_pad165[0x0f];
    Registry m_reg2;
};

struct Obj {
    char m_pad00[0x28];
    unsigned int m_flags;
};

struct hk_00618a80 {
    char m_pad00[0x14];
    int m_14;
    Item* m_item;
    unsigned char m_1c;
    unsigned char m_1d;

    void cleanup(World* w, Obj* o);
};

// FUNCTION: 00618a80
void hk_00618a80::cleanup(World* w, Obj* o) {
    m_14 = 0;
    if (m_item) {
        char tmp[8];
        m_item->release(tmp, 0);
    }
    o->m_flags &= 0xfffffeff;
    if (m_1d) {
        w->m_reg1.unregister(o);
    }
    if (m_1c) {
        w->m_reg2.unregister(o);
    }
}
