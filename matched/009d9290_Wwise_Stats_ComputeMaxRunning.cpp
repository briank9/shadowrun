// STATUS: MATCH
// FUNCTION: 009d9290 ?Max@@YAHHPAH@Z
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Finds the longest run of free blocks for the statistics of a memory pool.
// NAME: AK_MemoryMgr_GetLargestFree
struct Slot { int run, pad; };
struct CS { char p[0x24]; };
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(CS*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(CS*);
struct Pool { int n, p4, stride, pc, base, p14; Slot* slots; Slot* cur; int p20; CS cs; int p48[2]; };
extern Pool* g_pools;
static __declspec(noinline) void Carry(Slot* p, int& run, Slot* end)
{
    for (Slot* q = p + run; q < end; q = p + run) { q = p + run; int r = q->run; if (r <= 0) break; q->run = 0; p->run += r; run += r; }
}
static __declspec(noinline) Slot* Find(Pool* p, int need, int* out)
{
    Slot* end = p->slots + p->n;
    Slot* s = p->cur;
    int run;
    if (s < end) { run = s->run; if (run > 0) Carry(s, run, end); }
    else run = 0;
    if (run < need) {
        s = p->slots;
        do {
            int r = s->run;
            if (r > 0) {
                Slot* q = s + r;
                while (q < end) { int t = q->run; if (t <= 0) break; q->run = 0; s->run += t; r += t; q = s + r; }
                if (r >= need) goto ok;
            } else r = -r;
            s += r;
        } while (s < end);
        return 0;
    }
ok:
    *out = (s - p->slots) * p->stride + p->base;
    p->cur = s + need;
    return s;
}
static __declspec(noinline) int Max(int id, int* out)
{
    int cur = 0, mx = 0;
    Pool& p = g_pools[id];
    EnterCriticalSection(&p.cs);
    Slot* s = p.slots; Slot* end = s + p.n;
    while (s < end) {
        int r = s->run;
        if (r > 0) { cur += r; if (cur > mx) mx = cur; }
        else { r = -r; cur = 0; }
        s += r;
    }
    *out = p.stride * mx;
    LeaveCriticalSection(&p.cs);
    return 1;
}
Slot* Use(Pool* p, int n, int* o) { Slot* s = Find(p, n, o); if (!s) s = Find(p, n + 1, o); return s; }
int Use2(int id, int* o) { return Max(id, o) + Max(id + 1, o); }
