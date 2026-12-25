// STATUS: MATCH (gen_clusters: I56)
// DOES: [Core] Enters the lock of a list and starts to go through it: remembers the list and its first entry; the constructor of a guard.
// lock guard / iterator ctor: `{ v = 0 (ref form, stored first); y = q; EnterCriticalSection(&q->cs); v = q->p; }`.
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void*);
struct Y { int a; int p; int pad[2]; int cs[6]; };
struct X { Y* y; int v; X(Y* y); };

// FUNCTION: 005f3060
X::X(Y* q) { { int& r = v; r = 0; } y = q; EnterCriticalSection(q->cs); v = q->p; }
