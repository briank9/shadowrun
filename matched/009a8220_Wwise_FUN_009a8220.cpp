// STATUS: MATCH (gen_clusters: I12)
// DOES: [Audio] Takes a sound event out of the table of events, under the lock.
// NAME: Wwise::Event_RemoveFromIndex_009a8220
// Wwise: lock the manager's section at g_mgr+0x134, call a member of the object after it with m_c, unlock;
// m_c is read into a local before the lock (cl keeps it in edi).
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void*);
struct L { void Do(int k); };
struct Lk { int cs[6]; L l; };
struct G { char pad[0x134]; Lk lk; };
extern G* g_195ae2c;
struct X { int a, b, c, k; void F(); };

// FUNCTION: 009a8220
void X::F() { Lk* p = &g_195ae2c->lk; int kk = k; EnterCriticalSection(p->cs); p->l.Do(kk); LeaveCriticalSection(p->cs); }
