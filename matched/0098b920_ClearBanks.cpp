// COMPILER: 1310
// FLAGS: /O2 /Gy
// STATUS: MATCH
struct BankMgr { int ClearBanks(); };
extern BankMgr* g_pBankMgr;
// FUNCTION: 0098b920
int __cdecl ClearBanks() { int res = 2; if (g_pBankMgr) res = g_pBankMgr->ClearBanks(); return res; }
