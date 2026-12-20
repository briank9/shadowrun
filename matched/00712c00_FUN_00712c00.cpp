// STATUS: MATCH
struct Mgr { void __thiscall Run(int* p, int a2, int a3); };
struct Notifier { void __thiscall Notify(int a, int b); };
extern int g_tbl[];
extern Mgr g_mgr;
extern Notifier* g_notify;
// FUNCTION: 00712c00
void __cdecl Dispatch712c00(int* p, int a2, int a3) {
  if (g_tbl[*p] != 0) {
    g_mgr.Run(p, a2, a3);
    return;
  }
  if (g_notify != 0) g_notify->Notify(a2, a3);
}
