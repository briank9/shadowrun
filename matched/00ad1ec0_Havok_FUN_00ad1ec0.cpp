// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Calls the function for a filter change of all agents of a body whose kind has one.
// NAME: hkWorldAgentUtil_updateFilterOfEntity_00ad1ec0
typedef void (__cdecl *EntryFn)(char* e, void* p, char* a, char* b, void* ctx, int extra);

struct Entry_ad1ec0 {
    unsigned char type;
    unsigned char idx;
    char pad02[0x12];
    char* a;
    char* b;
    char pad1c[4];
    char f20[0x10];
    char f30[0x10];
};

struct ArrItem {
    Entry_ad1ec0* entry;
    int pad04;
};

struct Mgr_ad1ec0 {
    char pad00[0x34];
    ArrItem* items;
    int count;
};

struct Ctx_ad1ec0 {
    char* table;
};

// FUNCTION: 00ad1ec0
void Havok_FUN_00ad1ec0(Mgr_ad1ec0* mgr, Ctx_ad1ec0* ctx) {
    for (int i = 0; i < mgr->count; ++i) {
        Entry_ad1ec0* e = mgr->items[i].entry;
        EntryFn fn = *(EntryFn*)(ctx->table + (e->idx << 6) + 0x16b8);
        if (fn) {
            char* a = e->a;
            char* b = e->b;
            char* sa = a + *(signed char*)(a + 0x10);
            int extra;
            if (*(char*)(sa + 0xa8) == 7) {
                char* sb = b + *(signed char*)(b + 0x10);
                extra = *(int*)(sb + 0x90);
            } else {
                extra = *(int*)(sa + 0x90);
            }
            void* p = (e->type == 4) ? (void*)e->f30 : (void*)e->f20;
            fn((char*)e, p, a, b, ctx, extra);
        }
    }
}
