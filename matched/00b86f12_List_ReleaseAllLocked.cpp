// STATUS: 39.4% baseline verified (eax vs ecx for g_list load)
// FUNCTION: 00b86f12
// FLAGS: /O1 /Gy
struct CS;
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(CS*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(CS*);

struct Item {
  virtual void v0();
  virtual void __stdcall Release();
};
struct List {
  int pad0;
  Item** data;
  int count;
  int Count() { return count; }
  Item* Get(int i) { return data[i]; }
};
extern CS g_cs;
extern List* g_list;
void Vec_ReleaseBuffers();

// FUNCTION: 00b86f12
void List_ReleaseAllLocked() {
  EnterCriticalSection(&g_cs);
  for (int i = 0; i < g_list->count; i++) {
    g_list->data[i]->Release();
  }
  Vec_ReleaseBuffers();
  LeaveCriticalSection(&g_cs);
}
