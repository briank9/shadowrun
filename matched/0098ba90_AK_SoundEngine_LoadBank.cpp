// STATUS: 81.9% cl 13.10 eax/ecx swap between zero and cb
// COMPILER: 1310
// FLAGS: /O2 /Gy
struct BankCmd {
    unsigned long id;
    void (__cdecl *cb)(unsigned long, int, long, void*);
    void* cookie;
    long memPoolId;
    int f10;
    int f14;
    int f18;
    unsigned long bankId;
};
struct BankMgr {
    unsigned long AllocId();
    int QueueCmd(BankCmd cmd);
};
extern BankMgr* g_pBankMgr;
// FUNCTION: 0098ba90
int __cdecl LoadBank(unsigned long bankId, void (__cdecl *cb)(unsigned long, int, long, void*), void* cookie, long memPoolId, unsigned long& outId) {
    BankCmd cmd;
    cmd.id = g_pBankMgr->AllocId();
    outId = cmd.id;
    cmd.f10 = 0;
    cmd.memPoolId = memPoolId;
    cmd.cb = cb;
    cmd.f14 = 0;
    cmd.f18 = 0;
    cmd.cookie = cookie;
    cmd.bankId = bankId;
    return g_pBankMgr->QueueCmd(cmd);
}
