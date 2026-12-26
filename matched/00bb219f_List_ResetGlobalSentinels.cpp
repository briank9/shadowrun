// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Font] Empties the list of open font files (01988f38) and the list of read-ahead blocks (019897f0).
// NAME: FontFiles_InitLists
struct ListSentinel;
void __stdcall List_InitCircularSentinel(ListSentinel* s);
extern ListSentinel g_listSentinelA;
extern ListSentinel g_listSentinelB;

// FUNCTION: 00bb219f
void List_ResetGlobalSentinels() {
  List_InitCircularSentinel(&g_listSentinelA);
  List_InitCircularSentinel(&g_listSentinelB);
}
