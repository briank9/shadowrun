// STATUS: 21.2% original keeps cs in esi and pushes args straight from [esp+N] (no register copies)
struct MapObj {
  int AddNode(int a, int b);
};
extern MapObj* g_mapObj;
extern char g_cs;
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void* cs);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void* cs);

// FUNCTION: 00ba0e7f
int __stdcall Map_AddNodeLocked(int a, int b) {
  char* cs = &g_cs;
  EnterCriticalSection(cs);
  int r = g_mapObj->AddNode(a, b);
  LeaveCriticalSection(cs);
  return r;
}
