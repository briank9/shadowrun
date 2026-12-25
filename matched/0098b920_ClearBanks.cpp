// COMPILER: 1310
// FLAGS: /O2 /Gy
// STATUS: MATCH
// DOES: [Audio] Unloads all sound banks; returns 2 when the list of banks is not there.
struct BankMgr { int ClearBanks(); };
extern BankMgr* g_pBankMgr;
// FUNCTION: 0098b920
int __cdecl ClearBanks() { int res = 2; if (g_pBankMgr) res = g_pBankMgr->ClearBanks(); return res; }
