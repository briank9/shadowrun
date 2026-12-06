// STATUS: MATCH
// FLAGS: /O1 /Gy
struct ListSentinel;
void __stdcall List_InitCircularSentinel(ListSentinel* s);
extern ListSentinel g_listSentinelA;
extern ListSentinel g_listSentinelB;

// FUNCTION: 00bb219f
void List_ResetGlobalSentinels() {
  List_InitCircularSentinel(&g_listSentinelA);
  List_InitCircularSentinel(&g_listSentinelB);
}
