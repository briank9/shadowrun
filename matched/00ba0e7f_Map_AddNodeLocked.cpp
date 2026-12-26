// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Files] Adds a package to the cache, under the lock.
// NAME: XuiPackageCache_AddLocked
struct MapObj {
  int AddNode(int a, int b);
};
extern MapObj* g_mapObj;
extern char g_cs;
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void* cs);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void* cs);

// FUNCTION: 00ba0e7f
int __stdcall Map_AddNodeLocked(int a, int b) {
  char* cs = (char*)&g_cs;
  EnterCriticalSection(cs);
  int r = g_mapObj->AddNode(a, b);
  LeaveCriticalSection(cs);
  return r;
}
