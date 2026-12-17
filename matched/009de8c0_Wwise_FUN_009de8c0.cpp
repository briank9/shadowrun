// STATUS: MATCH (gen_clusters: G36)
// Wwise stdcall info filler: p->a = 3; p->b = true; p->c = false; return 1;
struct Info { int a; bool b; bool c; };

// FUNCTION: 009de8c0
int __stdcall F_009de8c0(Info* p) { p->a = 3; p->b = true; p->c = false; return 1; }
