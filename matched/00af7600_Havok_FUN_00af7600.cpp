// FUNCTION: 0x00af7600
// STATUS: PARTIAL
// FLAGS: /O2 /Gy /EHs-c-
struct Vtbl0 {
    char* (__stdcall *fn0)(char* out, void* a, int p0, int p1, int p2, int p3);
};

struct Inner8 {
    Vtbl0* m_vt;
};

struct Table {
    char m_pad[0x16a4];
    void (__cdecl *m_fns[1])(void*, int, int, int, void*);
};

struct Owner {
    Table* m_tbl;
    int m_pad4;
    Inner8* m_inner;
};

struct Ctx {
    int m_f0;
    int m_f4;
    int m_f8;
    Owner* m_owner;
    int m_f10;
    int m_f14;
};

struct Item {
    unsigned char m_b0;
    unsigned char m_b1;
    unsigned char m_b2;
    unsigned char m_b3;
    int m_pad4;
    int m_f8;
};

void* Havok_FUN_00af7600(Ctx* ctx, Item* item) {
    char out;
    if (*ctx->m_owner->m_inner->m_vt->fn0(&out, ctx->m_owner, ctx->m_f0, ctx->m_f4, ctx->m_f8, item->m_f8)) {
        return (char*)item + item->m_b3;
    }
    if (item->m_b0 != 0) {
        ctx->m_owner->m_tbl->m_fns[item->m_b1 * 16](item, item->m_f8, ctx->m_f10, ctx->m_f14, ctx->m_owner->m_tbl);
        return item;
    }
    return (char*)item + item->m_b3;
}
