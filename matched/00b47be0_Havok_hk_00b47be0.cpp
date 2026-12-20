// STATUS: 11.8% Havok hash-set key dispatch loop; register schedule differs
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT /GS-
struct HashSet {
    void __thiscall Insert(int key, int val);
};
struct Container14 {
    char pad00[0x0c];
    HashSet m_set;
};
struct CountObj {
    char pad00[0x14];
    int m_num;
};
struct RangeObj {
    char pad00[0x20];
    int m_begin;
    int m_end;
    int pad28;
    int pad2c;
};
struct Obj74 {
    char pad00[0x28];
    int* m_keys;
    int pad2c;
    int m_last;
};
struct SubAgent {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual int vf0C(int a, int b);
};
struct hk_b47be0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void vA(); virtual void vB();
    virtual int vf30(int a, int b);
    char pad04[0x10];
    Container14* m_c14; // +0x14
    CountObj* m_c18;    // +0x18
    RangeObj* m_r1c;    // +0x1c
    SubAgent** m_arr20; // +0x20
    char pad24[0x50];
    Obj74* m_obj74;     // +0x74
    int Run(SubAgent* p);
};

// FUNCTION: 00b47be0
int hk_b47be0::Run(SubAgent* p) {
    Obj74* o = m_obj74;
    if (o == 0) {
        for (int i = 0; i < m_c18->m_num; ++i) {
            SubAgent* sa = m_arr20[i];
            if (sa != 0) {
                RangeObj* r = &m_r1c[i];
                for (int j = 0; j < (r->m_end - r->m_begin) / 4; j += 3) {
                    int* data = (int*)(r->m_begin + (int)sa + j * 4);
                    int key = data[0];
                    if (key != -1) {
                        int u = vf30(data[1], data[2]);
                        int fullKey = key + (int)sa;
                        int res = p->vf0C(fullKey, u);
                        if (res != 0) {
                            m_c14->m_set.Insert(fullKey, res);
                        }
                    }
                }
            }
        }
    } else {
        int last = o->m_last;
        int i = 0;
        while (i <= last && o->m_keys[i] == 0) ++i;
        while (i <= last) {
            int res = p->vf0C(o->m_keys[i], o->m_keys[last + i + 1]);
            if (res != 0) {
                m_c14->m_set.Insert(o->m_keys[i], res);
            }
            last = o->m_last;
            ++i;
            while (i <= last && o->m_keys[i] == 0) ++i;
        }
    }
    return 0;
}
