// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Joins a run of free blocks with the free runs behind it.
// NAME: AkBlockPool_JoinFreeRuns
struct E { int n; int pad; };
// FUNCTION: 009d8d90 ?Carry@@YAXPAUE@@PAH0@Z
static __declspec(noinline) void Carry(E* arr, int* idx, E* end) {
    while (&arr[*idx] < end && arr[*idx].n > 0) { int v = arr[*idx].n; arr[*idx].n = 0; arr[0].n += v; *idx += v; }
}
int Use(E* a, int* i, E* e, int k) { Carry(a, i, e); Carry(a, i + 1 + 1, e); return a[k].n; }
