// STATUS: MATCH (gen_clusters: I22)
// DOES: [Startup] Puts an entry at the front of the list (0195b918) of single objects that the physics engine creates when it starts; this one is for hkDefaultBuiltinTypeRegistry, whose address is kept at 0198694c.
// NAME: HavokSingleton_Register_hkDefaultBuiltinTypeRegistry
// StaticInit: link a static node into a global list: `g_node.next = g_head; g_head = &g_node;`.
struct N { int a; N* next; };
extern N* g_head_195b918;
extern N g_node_1164808;

// FUNCTION: 00ee3c10
void StaticInit_00ee3c10() { g_node_1164808.next = g_head_195b918; g_head_195b918 = &g_node_1164808; }
