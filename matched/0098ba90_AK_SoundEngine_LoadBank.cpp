// STATUS: MATCH
// DOES: [Audio] Queues a command that loads a sound bank and gives the id of that command back to the caller.
// FUNCTION: 0098ba90
// COMPILER: 1310
// FLAGS: /O2 /Gy
typedef void (__cdecl *CB)(unsigned long, int, long, void*);
struct BankCmd { unsigned long id; CB cb; void* cookie; long memPoolId; int f10; int f14; int f18; unsigned long bankId; };
struct BankMgr { unsigned long AllocId(); int QueueCmd(BankCmd cmd); };
extern BankMgr* g_pBankMgr;
int __cdecl LoadBank(unsigned long bankId, CB cb, void* cookie, long memPoolId, unsigned long& outId) {
    BankCmd cmd; unsigned long id = g_pBankMgr->AllocId(); outId = id;
    cmd.f10 = 0; cmd.memPoolId = memPoolId; cmd.id = id; cmd.cb = cb; cmd.cookie = cookie; cmd.f14 = 0; cmd.bankId = bankId; cmd.f18 = 0;
    return g_pBankMgr->QueueCmd(cmd);
}
