// FUNCTION: 0x005e87a0
// FLAGS: /O2 /Gy /arch:SSE2
// STATUS: PARTIAL

struct Vec3 {
    float x, y, z;
    Vec3();
};

struct Ctx {
    int m_type;
    int m_idx;
};

struct Entry64 {
    char pad0[0xc];
    float m_val;
    char pad1[0x30];
};

struct SlotEntry {
    Entry64* m_ptr;
    int m_pad;
};

struct SubTable {
    char pad0[0x30];
    SlotEntry m_entries[2];
};

struct MgrSub {
    SubTable* m_tbl;
};

struct Mgr {
    char pad0[0x3c0];
    MgrSub* m_sub;
};

extern Mgr* g_mgr;

struct Bucket {
    char pad0[0xc];
    void Add(const Vec3* v);
    int Query(int k, int j, int* outA, int* outB);
};

struct Target {
    int m_val;
    void Set(int k, int best, int f1, int f2);
};

extern "C" bool __cdecl Helper_005e8110(Ctx* ctx, int i, float f, Vec3* out);

struct Owner {
    Target m_targets[3];
    Bucket m_buckets[16];

    void FUN_005e87a0(Ctx* ctx);
};

void Owner::FUN_005e87a0(Ctx* ctx) {
    SubTable* tbl = g_mgr->m_sub->m_tbl;
    int idx = ctx->m_idx;
    int type = ctx->m_type;
    int slot = (type == 1 || type == 4 || type == 3) ? 1 : 0;
    float f = tbl->m_entries[slot].m_ptr[idx].m_val;
    for (int i = 0; i < 16; ++i) {
        Vec3 v;
        if (Helper_005e8110(ctx, i, f, &v)) {
            m_buckets[i].Add(&v);
        }
    }
    for (int j = 0; j < 3; ++j) {
        m_targets[j].m_val = 0;
        for (int k = 0; k < 8; ++k) {
            int best = 0;
            int f1 = 0;
            int f2 = 1;
            for (int i = 0; i < 16; ++i) {
                int a, b;
                int r = m_buckets[i].Query(k, j, &a, &b);
                if (r >= best) {
                    best = r;
                    if (a == 1) {
                        f1 = 1;
                    }
                    if (b == 0) {
                        f2 = 0;
                    }
                }
            }
            m_targets[j].Set(k, best, f1, f2);
        }
    }
}
