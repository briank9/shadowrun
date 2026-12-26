// STATUS: MATCH (gen_clusters: I22)
// DOES: [Startup] Puts an entry at the front of the list (0195b918) of single objects that the physics engine creates when it starts; this one is for hkVersionRegistry, whose address is kept at 01986948.
// NAME: HavokSingleton_Register_hkVersionRegistry
// StaticInit: link a static node into a global list: `g_node.next = g_head; g_head = &g_node;`.
struct N { int a; N* next; };
extern N* g_head_195b918;
extern N g_node_1164724;

// FUNCTION: 00ee3bf0
void StaticInit_00ee3bf0() { g_node_1164724.next = g_head_195b918; g_head_195b918 = &g_node_1164724; }
