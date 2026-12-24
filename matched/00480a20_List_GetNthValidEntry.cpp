// STATUS: MATCH
// DOES: [Core] Returns the object at a given place of a list, counting only those that still exist.
// NAME: HandleList::GetNth
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void* cs);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void* cs);

struct HandleObj;
struct HandleEntry { HandleObj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline HandleObj* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  HandleObj* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o; unsigned hh = h; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct Node { Node* next; Node* prev; unsigned h; };

struct CS { int d[6]; };
extern CS g_poolCs;
struct Pool;
extern Pool* g_poolFree;

struct Pool {
  int a;
  Node* head;
  int b;
  Pool* nextFree;
  HandleObj* GetNthValidEntry(int n);
};

// FUNCTION: 00480a20
HandleObj* Pool::GetNthValidEntry(int n)
{
  int count = 0;
  for (Node* p = head->next; p != head; p = p->next) {
    HandleObj* o = Resolve(&g_HandleTable[p->h & 0xffff], p->h);
    if (o != 0) {
      if (count++ == n) return o;
      if (count > n) return 0;
    } else {
      EnterCriticalSection(&g_poolCs);
      if (nextFree == (Pool*)-1) {
        nextFree = g_poolFree;
        g_poolFree = this;
      }
      LeaveCriticalSection(&g_poolCs);
    }
  }
  return 0;
}
