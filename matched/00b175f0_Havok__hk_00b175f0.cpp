// FLAGS: /O2 /Gy /GS-
// FUNCTION: 00b175f0 ?hk_00b175f0@@YAXPAUS@@PAUCtx@@@Z
struct S {
    unsigned char type;
    unsigned char sub;
    unsigned char pad[0x1a];
    float m_1c;
    float m_20;
    float m_24;
    float m_28;
    float m_2c;
    unsigned char m_30[16];
};

typedef void (__cdecl *Fn)(S*, void*, void*);

struct Ctx {
    unsigned char* table;
};

void hk_00b175f0(S* s, Ctx* ctx) {
    switch (s->type) {
    case 2:
    case 6: {
        Fn fn = *(Fn*)(ctx->table + ((unsigned int)s->sub << 6) + 0x16bc);
        if (fn) fn(s, &s->m_20, ctx);
        break;
    }
    case 4: {
        s->m_1c = -1.0f;
        unsigned char* tbl = ctx->table;
        s->m_2c = 0.0f;
        s->m_28 = 0.0f;
        s->m_24 = 0.0f;
        s->m_20 = 0.0f;
        Fn fn = *(Fn*)(tbl + ((unsigned int)s->sub << 6) + 0x16bc);
        if (fn) fn(s, s->m_30, ctx);
        break;
    }
    default:
        break;
    }
}
