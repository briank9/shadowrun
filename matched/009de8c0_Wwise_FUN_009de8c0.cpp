// STATUS: MATCH (gen_clusters: G36)
// DOES: [Audio] Sets the value behind the argument to 3, sets +0x04 of the argument to 1, clears +0x05 of the argument and returns 1; virtual function 02 in the vtable 00f65be0.
// NAME: Wwise_Obj_SetValues_009de8c0
// Wwise stdcall info filler: p->a = 3; p->b = true; p->c = false; return 1;
struct Info { int a; bool b; bool c; };

// FUNCTION: 009de8c0
int __stdcall F_009de8c0(Info* p) { p->a = 3; p->b = true; p->c = false; return 1; }
