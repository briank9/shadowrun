// FUNCTION: 006262e0
// FLAGS: /O2 /Gy /EHsc /arch:SSE2

struct Stream_6262e0 {
    virtual void vf00();
    virtual void vf01();
    virtual void vf02();
    virtual void vf03();
    virtual void vf04();
    virtual void vf05();
    virtual void vf06();
    virtual void write(const void* data, int size);
};

struct SaveCtx_6262e0 {
    char pad0[0xc];
    int m_mode;
};

struct MemBuf_6262e0 {
    void* m_data;
    int m_size;
    int m_cap;
    MemBuf_6262e0() : m_data(0), m_size(0), m_cap(0x80000000) {}
};

struct Writer_6262e0 {
    char pad[0x80];
    Writer_6262e0();
    ~Writer_6262e0();
    void setObject(void* obj, void* cls, int flags);
    void save(void* stream, void* opts);
};

struct RagDoll_6262e0 {
    char pad00[0x14];
    void* m_ragdollData;
    int pad18;
    void* m_skel;
    char pad20[0x20];
    float m_q[4];
    char pad50[0x10];
    unsigned char m_flag60;
    unsigned char pad61;
    unsigned char m_flag62;
    char pad63[0x9];
    float m_f6c;
    float m_f70;
    float m_f74;
    float m_f78;
    int pad7c;
    float m_f80;
    float m_f84;
    float m_f88;
    float m_f8c;
    char pad90[0x10];
    int m_a0, m_a4, m_a8, m_ac, m_b0, m_b4, m_b8, m_bc, m_c0, m_c4, m_c8, m_cc;
    char padd0[0x8];
    void* m_d8;
    int m_dc, m_e0, m_e4;
    char pade8[0x14];
    int m_fc, m_100, m_104;
    int pad108;
    int m_10c;
    int m_110;
    int pad114;
    int m_118;

    void Base_vf02(Stream_6262e0* stream, SaveCtx_6262e0* ctx);
    void Helper_6217e0(int val);
    void Helper_621cd0(int val, int a, int b, int c);
    void vf02(Stream_6262e0* stream, SaveCtx_6262e0* ctx);
};

void __cdecl WriteVec_4b8ad0(Stream_6262e0* s, void* p);
void __cdecl WriteItem_62e150(Stream_6262e0* s, void* p);
void __cdecl Convert_609fd0(void* dst, void* src);

extern int g_val_12790c4;
extern void* g_cls_19868dc;

void RagDoll_6262e0::vf02(Stream_6262e0* stream, SaveCtx_6262e0* ctx) {
    Base_vf02(stream, ctx);
    if (ctx->m_mode > 0) {
        return;
    }
    int savedMode = m_118;
    int gval = g_val_12790c4;
    if (m_skel) {
        m_flag62 = 0;
        m_f70 = 0.0f;
        m_f6c = 0.0f;
        m_f80 = 0.0f;
        m_f88 = 0.0f;
        m_f84 = 1.0f;
        m_f8c = 1.0f;
        m_flag60 = 1;
        m_f74 = 0.0f;
        m_f78 = 0.0f;
        char tmp[16];
        Convert_609fd0(tmp, (char*)m_d8 + 0x6c);
        int* sk = (int*)m_skel;
        int* sub = (int*)sk[0x20 / 4];
        int n = sub[0x10 / 4];
        for (int i = 0; i < n; ++i) {}
        int* arr = (int*)sk[0x8 / 4];
        int* first = (int*)arr[0];
        if (!first || first[2] == 0) {
            m_q[3] = 0.0f;
            m_q[2] = 0.0f;
            m_q[1] = 0.0f;
            m_q[0] = 0.0f;
        }
    }
    m_118 = 3;
    Helper_6217e0(gval);

    Writer_6262e0 writer;
    writer.setObject(m_ragdollData, g_cls_19868dc, 0);
    MemBuf_6262e0 buf;
    writer.save(&buf, 0);
    int sz = buf.m_size;
    stream->write(&sz, 4);
    stream->write(buf.m_data, buf.m_size);
    WriteVec_4b8ad0(stream, &m_dc);
    WriteVec_4b8ad0(stream, &m_e4);
    stream->write(&m_110, 4);
    stream->write(&m_10c, 4);
    if (m_skel) {
        int* sk = (int*)m_skel;
        int* sub = (int*)sk[0x20 / 4];
        for (int i = 0; i < sub[0x10 / 4]; ++i) {
            int* arr = (int*)sk[0x8 / 4];
            int* elem = (int*)arr[i];
            WriteItem_62e150(stream, (void*)elem[4]);
        }
    }
    WriteVec_4b8ad0(stream, &m_fc);
    WriteVec_4b8ad0(stream, &m_104);
    stream->write(&m_a8, 4);
    stream->write(&m_b4, 4);
    stream->write(&m_ac, 4);
    stream->write(&m_b0, 4);
    stream->write(&m_a0, 4);
    stream->write(&m_a4, 4);
    stream->write(&m_b8, 4);
    stream->write(&m_bc, 4);
    stream->write(&m_c0, 4);
    stream->write(&m_c4, 4);
    stream->write(&m_c8, 4);
    stream->write(&m_cc, 4);
    Helper_621cd0(g_val_12790c4, savedMode, 0, 1);
}
