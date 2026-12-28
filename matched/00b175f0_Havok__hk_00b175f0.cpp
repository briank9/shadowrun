// STATUS: MATCH
// FLAGS: /O2 /Gy /GS-
// DOES: [Physics] Forgets the stored nearest direction of an agent and calls the function for it of its kind.
// NAME: hkAgentNnMachine_InvalidateTimOfAgent
// FUNCTION: 00b175f0 ?hk_00b175f0@@YAXPAUS@@PAUCtx@@@Z
struct S {
    unsigned char type;
    unsigned char sub;
    unsigned char pad[0x1a];
    float m_1c;
    union { float m_20; struct { float z0, m_24, m_28, m_2c; }; };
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
{ float* v = &s->m_20; unsigned char* t = ctx->table; v[3] = 0.0f; v[2] = 0.0f; v[1] = 0.0f; v[0] = 0.0f; }
        Fn fn = *(Fn*)(ctx->table + ((unsigned int)s->sub << 6) + 0x16bc);
        if (fn) fn(s, s->m_30, ctx);
        break;
    }
    default:
        break;
    }
}
