// OLD VERSION, kept for reference, do not work on it: matched/00ad10e0_hk_00ad10e0.cpp matches 100%.
// STATUS: 15.6%
// DOES: [Physics] Checks in fixed time spans whether all bodies of an island hardly move, so that it may fall asleep.
// FLAGS: /O2 /Gy
// FUNCTION: 00ad10e0 ?hk_00ad10e0@Obj_00ad10e0@@QAE?AUhkBool@@PBM@Z

struct hkBool {
    char m_bool;
};

struct Elem_00ad10e0 {
    char pad[0x8c];
    void* m_8c;
};

struct World_00ad10e0 {
    char pad[0xd0];
    float m_d0;
    float m_d4;
};

struct Obj_00ad10e0 {
    char pad00[0x18];
    World_00ad10e0* m_18;
    char pad1c[0x09];
    unsigned char m_25;
    unsigned char m_26;
    char pad27[0x0d];
    float m_34;
    float m_38;
    char pad3c[0x10];
    Elem_00ad10e0** m_4c;
    int m_50;

    hkBool hk_00ad10e0(const float* arg);
};

hkBool Obj_00ad10e0::hk_00ad10e0(const float* arg) {
    World_00ad10e0* w = m_18;
    m_34 += arg[2];
    float t = m_38 + arg[2];
    m_38 = t;

    if (m_34 > w->m_d0) {
        m_34 -= w->m_d0;
        bool ok = true;
        for (int i = 0; i < m_50; ++i) {
            Elem_00ad10e0* e = m_4c[i];
            if (e->m_8c == 0) {
                ok = false;
            } else {
                typedef hkBool (__thiscall *Fn)(void*, Elem_00ad10e0*);
                Fn fn = (*(Fn**)e->m_8c)[0x08 / 4];
                if (fn(e->m_8c, e).m_bool == 0) {
                    ok = false;
                }
            }
        }
        if (!ok) {
            m_25 = 0;
            hkBool r;
            r.m_bool = 0;
            return r;
        }
        m_25++;
        if (m_25 >= 5) {
            m_25 = 0;
            hkBool r;
            r.m_bool = 1;
            return r;
        }
    } else if (t > w->m_d4) {
        m_38 = t - w->m_d4;
        bool ok = true;
        for (int i = 0; i < m_50; ++i) {
            Elem_00ad10e0* e = m_4c[i];
            if (e->m_8c == 0) {
                ok = false;
            } else {
                typedef hkBool (__thiscall *Fn)(void*, Elem_00ad10e0*);
                Fn fn = (*(Fn**)e->m_8c)[0x0c / 4];
                if (fn(e->m_8c, e).m_bool == 0) {
                    ok = false;
                }
            }
        }
        if (!ok) {
            m_26 = 0;
            hkBool r;
            r.m_bool = 0;
            return r;
        }
        m_26++;
        if (m_26 >= 5) {
            m_26 = 0;
            hkBool r;
            r.m_bool = 1;
            return r;
        }
    }

    hkBool r;
    r.m_bool = 0;
    return r;
}
