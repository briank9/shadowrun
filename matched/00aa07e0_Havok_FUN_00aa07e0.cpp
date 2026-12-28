// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Reflection] Looks for the main containers in a list of objects and fills in the missing classes of their entries.
// NAME: hkVersion_FixRootContainers_00aa07e0
struct Cls; extern const Cls g_f2f480;
struct Obj { const Cls* getClass() const; };
struct E { int id; Obj* o; };
struct Arr { E* d; int n; };
int IsA(const Cls* a, const Cls* b);
void Walk(int id, Arr& a);
// FUNCTION: 00aa07e0 ?Each@@YAHAAUArr@@@Z
static __declspec(noinline) int Each(Arr& a)
{
    for (int i = 0; i < a.n; ++i) { E& e = a.d[i]; if (!IsA(e.o->getClass(), &g_f2f480)) Walk(a.d[i].id, a); }
    return 0;
}
int Use(Arr& a) { return Each(a) + Each((&a)[1]); }
