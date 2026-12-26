// STATUS: MATCH
// FUNCTION: 0x00b5b930
// FLAGS: /O2 /Oy /Gy /GS- /EHs-c-
// DOES: [Physics] Looks for the nearest contacts at the present place of a character with a larger tolerance, and updates its list.
// NAME: hkCharacterProxy_refreshManifold

typedef unsigned long DWORD;
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(DWORD dwTlsIndex);
extern DWORD g_tlsIndex;

struct hkMemory {
    void deallocateChunk(void* p, int numBytes, int cls);
};

struct hkCdPoint {
    char data[0x30];
};

struct __declspec(align(16)) hkAllCdPointCollector {
    virtual void v0();
    float m_earlyOutDistance; // +0x4
    int pad_8[2];
    hkCdPoint* m_data;        // +0x10
    int m_size;               // +0x14
    int m_capAndFlags;        // +0x18
    int pad_1c;
    hkCdPoint m_storage[8];   // +0x20

    hkAllCdPointCollector() {
        m_earlyOutDistance = 3.40282e38f;
        m_data = m_storage;
        m_capAndFlags = (int)0x80000008;
        m_size = 0;
    }
    ~hkAllCdPointCollector() {
        if ((m_capAndFlags & 0x80000000) == 0) {
            int cap = m_capAndFlags & 0x3fffffff;
            hkMemory* mem = (hkMemory*)TlsGetValue(g_tlsIndex);
            mem->deallocateChunk(m_data, cap * 0x30, 0x15);
        }
    }
};

struct Param {
    char pad_0[0x4];
    float earlyOut; // +0x4
    char pad_8[0xc];
    int count;      // +0x14
};

struct Inner2 {
    char pad_0[0x68];
    float* p; // +0x68
};

struct Inner1 {
    char pad_4[0x4];
    Inner2* i2; // +0x8
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13(Param* param);
};

struct Outer {
    char pad_4[0x2c];
    Inner1* inner; // +0x30
    char pad_34[0x24];
    float f58;     // +0x58
    float f5c;     // +0x5c

    virtual void v0();
    virtual void v1();
    virtual void v2(Param* param, hkAllCdPointCollector* col);
    void run(Param* param);
};

void Outer::run(Param* param) {
    param->earlyOut = 3.40282e38f;
    param->count = 0;
    float* p = inner->i2->p;
    float saved = p[1];
    p[1] = f5c + f58 + p[1];
    inner->v13(param);
    p[1] = saved;
    hkAllCdPointCollector col;
    v2(param, &col);
}
