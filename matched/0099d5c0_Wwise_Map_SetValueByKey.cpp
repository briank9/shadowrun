// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Stores a value in the state group with a given id (from its use while a bank is read: the usual fade time); returns 0x14 when there is no such group.
// NAME: Wwise::StateGroup_SetDefaultTime_0099d5c0
struct In { int a; int b; };
struct E { int k; In* v; };
struct It { E* p; It& operator++() { ++p; return *this; } E& operator*() const { return *p; } bool operator!=(const It& o) const { return p != o.p; } };
struct O { int q[2]; E* b; E* e; It Begin() const { It r; r.p = b; return r; } It End() const { It r; r.p = e; return r; }
 It Find(int k) const { It it = Begin(); It en = End(); for (; it != en; ++it) if ((*it).k == k) break; return it; } In** Ex(int k) { It it = Find(k); return (it != End()) ? &(*it).v : 0; } int F(int k, int v); };
// FUNCTION: 0099d5c0
int O::F(int k, int v) { In** p = Ex(k); if (p) { (*p)->b = v; return 1; } return 0x14; }
