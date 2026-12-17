// STATUS: MATCH (gen_clusters: G36)
// Wwise stdcall info filler: p->a = 2; p->b = true; p->c = false; return 1;
struct Info { int a; bool b; bool c; };

// FUNCTION: 00a0e010
int __stdcall F_00a0e010(Info* p) { p->a = 2; p->b = true; p->c = false; return 1; }
