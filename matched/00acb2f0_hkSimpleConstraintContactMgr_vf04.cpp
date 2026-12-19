// FUNCTION: 0x00acb2f0
// STATUS: PARTIAL
// FLAGS: /O2 /Gy /EHs-c-
struct Body {
    char pad[0x1d4];
    short flag;
};

struct Data {
    char pad[4];
    short f4;
    unsigned short f6;
};

struct ContactInfo {
    unsigned short id;
    unsigned short pad;
    void* ptr;
    Body* bodyA;
    Body* bodyB;
    int pad2[2];
    void* ctx;
};

struct Output {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual void v3(void* p); // 0x0c
};

extern void __cdecl hk_00acc8c0(int a, ContactInfo* info); // 0xacc8c0
extern void __cdecl hk_00acc380(Body* b, ContactInfo* info); // 0xacc380
extern void __cdecl hk_00ade160(Output* out, unsigned int id); // 0xade160

struct hkSimpleConstraintContactMgr {
    char pad[0x0c];
    int m_mgr;            // 0x0c
    char pad1[0x10];
    unsigned char* m_map; // 0x20
    char pad2[0x18];
    Data* m_data;         // 0x3c
    char pad3[4];
    char m_field44[0x14]; // 0x44
    Body* m_bodyA;        // 0x58
    Body* m_bodyB;        // 0x5c
    void vf04(unsigned int id, Output* out);
};

void hkSimpleConstraintContactMgr::vf04(unsigned int id, Output* out) {
    Body* b = m_bodyB;
    Body* a = m_bodyA;
    char* base = (char*)m_data + (m_data->f6 << 5) + 0x30 + m_map[id & 0xffff] * 0x14;
    ContactInfo ci;
    ci.ptr = base ? (base + 8) : 0;
    ci.id = (unsigned short)id;
    ci.ctx = out;
    ci.bodyA = a;
    ci.bodyB = b;
    hk_00acc8c0(m_mgr, &ci);
    if (a->flag != 0) hk_00acc380(a, &ci);
    if (b->flag != 0) hk_00acc380(b, &ci);
    hk_00ade160(out, id);
    if (m_data->f4 == 0) out->v3(m_field44);
}
