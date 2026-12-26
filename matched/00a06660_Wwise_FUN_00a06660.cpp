// STATUS: MATCH (gen_clusters: G36)
// DOES: [Audio] Fills the record that describes the plug-in: kind 3, first mark yes, second no.
// NAME: Wwise::RoomReverb_GetPluginInfo_00a06660
// Wwise stdcall info filler: p->a = 3; p->b = true; p->c = false; return 1;
struct Info { int a; bool b; bool c; };

// FUNCTION: 00a06660
int __stdcall F_00a06660(Info* p) { p->a = 3; p->b = true; p->c = false; return 1; }
