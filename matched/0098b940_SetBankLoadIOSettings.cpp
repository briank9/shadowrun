// COMPILER: 1310
// FLAGS: /O2 /Gy
// STATUS: MATCH
struct IO { int Set(float a, signed char b); };
struct BankMgr { char pad[0x1c]; IO io; };
extern BankMgr* g_pBankMgr;
// FUNCTION: 0098b940
int __cdecl SetBankLoadIOSettings(float a, signed char b) { int res = 2; if (g_pBankMgr) res = g_pBankMgr->io.Set(a, b); return res; }
