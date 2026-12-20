// FUNCTION: 00a9a3c0
// STATUS: 28.4% partial
// FLAGS: /O2 /Gy /GS- /EHs-c-
struct hkClassEnum {
    void* get0();
};
struct hkClassMember {
    void* m_a;
    void* m_b;
    hkClassMember(void* obj, void* cls, const char* name);
    hkClassEnum* getEnum(const char* name, short* out);
    short* asInt16(int idx);
    unsigned char* asUint8(int idx);
};
struct hkEnum {
    void* step();
};
struct hkVariant {
    void* m_object;
    void* m_class;
};
extern hkVariant* g_var;
static short s_val = -1;
void Havok_SetFreeRotationAxis(unsigned char flag) {
    if (s_val == -1) {
        short val;
        hkClassMember m(g_var->m_object, g_var->m_class, (const char*)0x00fc896c);
        hkClassEnum* e = m.getEnum((const char*)0x00fd1810, &val);
        e->get0();
        s_val = val;
    }
    hkClassMember m1(g_var->m_object, g_var->m_class, (const char*)0x00fc896c);
    *m1.asInt16(0) = s_val;
    hkClassMember m2(g_var->m_object, g_var->m_class, (const char*)0x00fd1594);
    *m2.asUint8(0) = flag;
}
