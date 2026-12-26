// STATUS: MATCH
// FUNCTION: 009953f0
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Adds an item to the list of a playing id, under the lock; returns 1, or 2 when the id is unknown or there is no memory.
// NAME: Wwise::PlayingMgr_AddItem_009953f0
struct CS { int pad[6]; };
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(CS* cs);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(CS* cs);
struct Lock { CS* m; __forceinline Lock(CS* c) : m(c) { EnterCriticalSection(m); } __forceinline ~Lock() { LeaveCriticalSection(m); } };
struct CAkLock { CS cs; __forceinline void L() { EnterCriticalSection(&cs); } __forceinline void U() { LeaveCriticalSection(&cs); } };
struct Sub { int Alloc(int arg); };
struct Node { Node* next; int pad4; int key; int padc; Sub sub; };
struct Table { int pad0; Node* head; int pad[7]; CAkLock lock; int Process(int key, int arg);
  __forceinline Sub* Find(int key) { for (Node* n = head; n; n = n->next) { if (n->key == key) return &n->sub; } return 0; }
  __forceinline Sub* Find2(int key) { Node* n = head; while (n) { if (n->key == key) break; n = n->next; } return n ? &n->sub : 0; } };
int Table::Process(int key, int arg)
{
    lock.L();
    int res = 1; Sub* s = Find(key); if (!s || !s->Alloc(arg)) res = 2;
    lock.U();
    return res;
}
