// STATUS: 71.2% null-return split into two blocks; original keeps a bool-like xor al,al return and reorders the call
struct SvcNode {
    char pad_0[0x2c];
    char flag;
};

struct SvcMap {
    SvcNode* CheckRangeNonEmpty(int x);
};

struct SvcMgr {
    SvcMap* QueryValidatedHandle(unsigned* h);
};

extern SvcMgr* g_svcMgr;

// FUNCTION: 00712140
int __cdecl Check_IsServiceAvailable(unsigned param_1) {
    unsigned t = param_1;
    SvcMap* m = g_svcMgr->QueryValidatedHandle(&t);
    if (m == 0) {
        return 0;
    }
    SvcNode* n = m->CheckRangeNonEmpty(0x10);
    if (n == 0) {
        return 0;
    }
    if (n->flag == 0) {
        return 0;
    }
    return 1;
}
