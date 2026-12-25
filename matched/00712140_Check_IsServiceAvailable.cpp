// STATUS: MATCH
// DOES: [Player] Returns whether the character of a player has the entry with the number 16 and its flag is set.
struct SvcNode { char pad_0[0x2c]; char flag; };
struct SvcMap { SvcNode* CheckRangeNonEmpty(int x); };
struct SvcMgr { SvcMap* QueryValidatedHandle(unsigned* h); };
extern SvcMgr* g_svcMgr;
// FUNCTION: 00712140
bool __cdecl Check_IsServiceAvailable(unsigned param_1) {
    unsigned t = param_1;
    SvcMap* m = g_svcMgr->QueryValidatedHandle(&t);
    if (!m) return false;
    SvcNode* n = m->CheckRangeNonEmpty(0x10);
    return (n && n->flag);
}
