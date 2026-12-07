// STATUS: MATCH
// FLAGS: /O1 /Gy
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void* cs);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void* cs);

struct DirtyNode {
  int id_0;
  int pad_4[3];
  int flags_10;
  DirtyNode* next_14;
};

extern char g_dirtyLock[];
extern DirtyNode* g_dirtyHead;

// FUNCTION: 00b85456
void __stdcall Notify_MarkMatchingDirty(int id) {
  void* cs = g_dirtyLock;
  EnterCriticalSection(cs);
  DirtyNode* p = g_dirtyHead;
  while (p != 0) {
    if (p->id_0 == id) {
      p->flags_10 |= 1;
    }
    p = p->next_14;
  }
  LeaveCriticalSection(cs);
}
