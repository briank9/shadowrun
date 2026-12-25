// STATUS: MATCH
// DOES: [Containers] Adds a value to the end of a linked list, under a lock.
struct CS { int d[6]; };
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(CS*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(CS*);
struct Node { Node* next; Node* prev; int val; };
struct L { int p0; Node* head; int p1; CS cs;
  Node* Buynode(Node* where, Node* prev, int v);
  void Incsize(unsigned n);
  void Push(int v); };
// FUNCTION: 00724670
void L::Push(int v) {
  EnterCriticalSection(&cs);
  Node* where = head;
  Node* n = Buynode(where, where->prev, v);
  Incsize(1);
  where->prev = n;
  n->prev->next = n;
  LeaveCriticalSection(&cs);
}
