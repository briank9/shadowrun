// STATUS: MATCH
// FLAGS: /O1 /Gy
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void*);
struct Node { char r[0x2c]; int stamp; char pad[0x14]; Node *next, *prev; };
struct List { Node *head, *tail;
 __forceinline void Add(Node* n) { if (!tail) { head = n; tail = n; } else { tail->next = n; n->prev = tail; tail = n; } } };
struct Queue { char r[0x48]; List l; char pad[0x14]; char lock[24]; void Prepare(Node*); };
extern int g_stamp;
// DOES: [Containers] Appends a stamped node to the tail of a queue under its lock.
// FUNCTION: 00bab883
void __stdcall f(Queue* q, Node* n) {
    if (n) {
    EnterCriticalSection(q->lock);
    n->stamp = g_stamp;
    q->Prepare(n);
    q->l.Add(n);
    LeaveCriticalSection(q->lock); }
}
