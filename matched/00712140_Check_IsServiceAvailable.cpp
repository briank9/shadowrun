// STATUS: 52.5% first attempt; original keeps the m==0 return as a separate xor al,al block (bool-like), ours merges the zero returns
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
    if (n == 0 || n->flag == 0) {
        return 0;
    }
    return 1;
}
