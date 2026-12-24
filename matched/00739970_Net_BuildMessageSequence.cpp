// STATUS: MATCH
// DOES: [Network] Collects the conditions of a quick match search, such as skill range, number of players and maps.
// NAME: QuickMatch_BuildSearchProperties
struct XUSER_DATA {
    unsigned char type;
    union {
        long nData;
        __int64 i64Data;
        double dblData;
        struct { unsigned cbData; void* pbData; } binary;
    };
};
struct XUSER_PROPERTY {
    unsigned dwPropertyId;
    XUSER_DATA value;
};

struct Lister { unsigned Count(); };
struct Provider { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual Lister* GetLister(); };
extern Provider* g_provider;

#define ADD_PROP(id, v) { props[count].dwPropertyId = (id); props[count].value.type = 1; props[count].value.nData = (v); count++; }
struct NetSession {
    char pad0[8];
    unsigned m8;
    char pad1[0x7c - 0xc];
    unsigned m7c;
    unsigned m80;
    int m84;
    int m88;
    int pad8c;
    int m90;
    char pad2[0xac - 0x94];
    unsigned short count;
    XUSER_PROPERTY props[32];

    void Build();
};

// FUNCTION: 00739970
void NetSession::Build()
{
    count = 0;
    ADD_PROP(0x10000026, m88);
    int a = m84;
    int b = m90;
    int lo, hi;
    if ((unsigned)(a - 11) > 28) {
        lo = a - b * 2; hi = b * 2 + a;
    } else {
        lo = a - b; hi = b + a;
    }
    if (lo < 0) {
        hi -= lo;
        lo = 0;
    } else if (hi > 50) {
        lo += 50 - hi;
        hi = 50;
    }
    ADD_PROP(0x10000025, lo);
    ADD_PROP(0x10000024, hi);
    unsigned f = m80;
    if (f != 0 && f != 7) {
        unsigned id = 0x10000036;
        if (!(f & 1) && count < 0x20) {
            ADD_PROP(id, 8);
            id = 0x10000037;
        }
        if (!(m80 & 2) && count < 0x20) {
            ADD_PROP(id++, 12);
        }
        if (!(m80 & 4) && count < 0x20) {
            ADD_PROP(id, 16);
        }
    }
    if (m8 < 4) {
        if (m8 & 1)
            ADD_PROP(0x10000027, m8 < 4 ? 7 : 11);
        unsigned short saved = count;
        unsigned n = g_provider->GetLister()->Count();
        unsigned id = 0x10000006;
        for (unsigned i = 0; i < n; i++) {
            if (id >= 0x10000015)
                break;
            if (((unsigned __int64)m7c & (1ui64 << i)) != 0 && count < 0x20) {
                props[count].dwPropertyId = id;
                id++;
                props[count].value.type = 1;
                props[count].value.nData = i;
                count++;
            }
        }
        if (n == (unsigned)(count - saved))
            count = saved;
    }
}









