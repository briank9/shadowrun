// STATUS: MATCH (gen_clusters: G36)
// Wwise stdcall info filler: p->a = 3; p->b = true; p->c = false; return 1;
struct Info { int a; bool b; bool c; };

// FUNCTION: 009f6d50
int __stdcall F_009f6d50(Info* p) { p->a = 3; p->b = true; p->c = false; return 1; }
