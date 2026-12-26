// STATUS: MATCH (gen_clusters: G36)
// DOES: [Audio] Fills the record that describes the plug-in: kind 3, first mark yes, second no.
// NAME: Wwise::PeakLimiter_GetPluginInfo_00a11360
// Wwise stdcall info filler: p->a = 3; p->b = true; p->c = false; return 1;
struct Info { int a; bool b; bool c; };

// FUNCTION: 00a11360
int __stdcall F_00a11360(Info* p) { p->a = 3; p->b = true; p->c = false; return 1; }
