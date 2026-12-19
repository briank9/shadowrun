// FUNCTION: 0x0061abe0
// STATUS: PARTIAL
// FLAGS: /O2 /Gy /EHs-c- /GS-
struct Stream {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5();
    virtual void read(void* dst, int size); // +0x18
};

struct Version {
    unsigned int m_ver;
};

struct ParamCtx {
    char m_pad[0xc];
    int m_mode;
};

struct ItemArray {
    void* m_data;
    int m_count;
};

extern unsigned int g_key; // 0x1279fb8
struct IndexResult {
    int m_idx;
    IndexResult(Version* ver, unsigned int key, ParamCtx* ctx); // 0x48dec0
};
void __cdecl Vec_Resize8Byte(Stream* s, ItemArray* arr); // 0x4e6750
void __cdecl ParamErrorBase_Init(void* a, void* b, int c, int d); // 0x61a110

struct CollidableModel {
    char m_pad[0x60];
    ItemArray m_items; // +0x60
    char m_68[8];
    char m_70[8];
    int m_78;
    int m_7c;
    unsigned char m_80;
    unsigned char m_81;
    void base_vf01(Stream* s, int idx, ParamCtx* ctx); // 0x50c4f0
    void vf01(Stream* s, Version* ver, ParamCtx* ctx);
};

void CollidableModel::vf01(Stream* s, Version* ver, ParamCtx* ctx) {
    IndexResult r(ver, g_key, ctx);
    base_vf01(s, r.m_idx, ctx);
    if (ctx->m_mode <= 0) {
        Vec_Resize8Byte(s, &m_items);
        s->read(m_68, 8);
        s->read(m_70, 8);
        s->read(&m_78, 4);
        if ((ver->m_ver & 0xfff00000u) < 0x900000u) {
            m_7c = 999;
        } else {
            s->read(&m_7c, 4);
        }
        if ((ver->m_ver & 0xfff00000u) >= 0xb00000u) {
            s->read(&m_80, 1);
        }
        if ((ver->m_ver & 0xfff00000u) >= 0xc00000u) {
            s->read(&m_81, 1);
        }
        for (int i = 0; i < m_items.m_count; ++i) {
            void* p = (char*)m_items.m_data + i * 8;
            ParamErrorBase_Init(p, p, 1, 0);
        }
    }
}
