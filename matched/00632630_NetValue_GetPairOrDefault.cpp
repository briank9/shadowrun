// STATUS: MATCH
// DOES: [Network] Returns the present tick number of the network clock (0x153b258), or the value for unset when there is no clock.
struct NetPair { int lo; int hi; NetPair() {} NetPair(int a, int b) : lo(a), hi(b) {} };
struct NetTimer { NetPair Timer_GetTickStamp(); };
extern NetTimer* g_netTimer;
// FUNCTION: 00632630
NetPair NetValue_GetPairOrDefault() { NetPair r(0, 0x80000000); if (g_netTimer) r = g_netTimer->Timer_GetTickStamp(); return r; }
