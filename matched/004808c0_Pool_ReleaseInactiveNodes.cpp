// STATUS: MATCH
// DOES: [Core] Counts the objects of a list that still exist.
// NAME: HandleList::CountAlive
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
  int ReleaseInactiveNodes();
};

// FUNCTION: 004808c0
int Pool::ReleaseInactiveNodes()
{
  int count = 0;
  for (Node* n = head->next; n != head; n = n->next) {
    if (Resolve(&g_HandleTable[n->h & 0xffff], n->h) != 0) {
      ++count;
    } else {
      EnterCriticalSection(&g_poolCs);
      if (nextFree == (Pool*)-1) {
        nextFree = g_poolFree;
        g_poolFree = this;
      }
      LeaveCriticalSection(&g_poolCs);
    }
  }
  return count;
}
