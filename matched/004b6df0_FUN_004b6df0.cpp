// STATUS: MATCH (gen_clusters: I56)
// DOES: [Containers] Starts a walk through a linked list that is protected: stores the list, enters its critical section and goes to the first entry.
// lock guard / iterator ctor: `{ v = 0 (ref form, stored first); y = q; EnterCriticalSection(&q->cs); v = *q->p; }`.
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void*);
struct Y { int a; int* p; int pad[1]; int cs[6]; };
struct X { Y* y; int v; X(Y* y); };

// FUNCTION: 004b6df0
X::X(Y* q) { { int& r = v; r = 0; } y = q; EnterCriticalSection(q->cs); v = *q->p; }
