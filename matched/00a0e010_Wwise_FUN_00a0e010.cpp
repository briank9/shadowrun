// STATUS: MATCH (gen_clusters: G36)
// DOES: [Audio] Fills the record that describes the plug-in: kind 2 (a sound source), first mark yes, second no.
// NAME: Wwise::ToneGenerator_GetPluginInfo_00a0e010
// Wwise stdcall info filler: p->a = 2; p->b = true; p->c = false; return 1;
struct Info { int a; bool b; bool c; };

// FUNCTION: 00a0e010
int __stdcall F_00a0e010(Info* p) { p->a = 2; p->b = true; p->c = false; return 1; }
