// STATUS: MATCH (gen_clusters: I22)
// DOES: [Startup] Puts an entry at the front of the list (0195b918) of single objects that the physics engine creates when it starts; this one is for hkDummySingleton, whose address is kept at 0195b8fc.
// NAME: HavokSingleton_Register_hkDummySingleton
// StaticInit: link a static node into a global list: `g_node.next = g_head; g_head = &g_node;`.
struct N { int a; N* next; };
extern N* g_head_195b918;
extern N g_node_110ee78;

// FUNCTION: 00ea9350
void StaticInit_00ea9350() { g_node_110ee78.next = g_head_195b918; g_head_195b918 = &g_node_110ee78; }
