// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Creates the settings object of a plug-in; an unknown one is reported to the monitor (0x3fa).
// NAME: Wwise::PluginTable_CreateParams
typedef int (*Fn)(int);
struct It { int c; Fn f; };
struct Mp { int k; It i; };
struct Ar { struct Itr { Mp* p; Itr& operator++() { ++p; return *this; } Mp& operator*() const { return *p; } bool operator!=(const Itr& o) const { return p != o.p; } }; Mp* b; Mp* e; Itr Begin() const { Itr i; i.p = b; return i; } Itr End() const { Itr i; i.p = e; return i; } Itr Fx(int k) const { Itr i = Begin(); Itr n = End(); for (; i != n; ++i) if ((*i).k == k) break; return i; } It* Ex(int k) { Itr i = Fx(k); return (i != End()) ? &(*i).i : 0; } };
extern Ar g_a;
void Po(int, int);

// FUNCTION: 009cb750
int F(int a, int k, int* r) { *r = 0; It* p = g_a.Ex(k); if (!p) { Po(0x3fa, k); return 2; } if (!p->f) return 1; *r = p->f(a); return *r == 0 ? 2 : 1; }
