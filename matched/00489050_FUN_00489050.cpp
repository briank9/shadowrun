// STATUS: MATCH (unlisted_3902: table lookup, 8-byte entries, 4096 wrap)
struct Ent { int a; int b; };
extern Ent g_tab_489050[];

// FUNCTION: 00489050
Ent* GetEnt_489050(unsigned id) { return &g_tab_489050[id & 0xfff]; }
