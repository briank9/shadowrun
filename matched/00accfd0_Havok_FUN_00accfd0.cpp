// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Collects the agents for the parts of an island that is split.
// NAME: hkIslandSplit_CollectAgents_00accfd0
// FUNCTION: 00accfd0
struct IntArray { int* data; int size; };
struct Agent { char pad_0[0xaa]; unsigned short prioA; unsigned short prioB; };   // +0xaa, +0xac
struct AgentArray { Agent** data; int size; };
struct Info { char pad_0[0x2dd]; unsigned char typeA; unsigned char typeB; };
struct Index { IntArray* map; };
static __forceinline int Prio(int p, const unsigned char& t) { if (t == (p >> 14)) return (p >> 7) & 0x7f; return p & 0x7f; }
static __forceinline int Max(int a, int b) { return a > b ? a : b; }
static __declspec(noinline) void Mark(Index* idx, Info* info, int n, IntArray* out, AgentArray* agents) {
  for (int i = 0; i < n; ++i) out->data[i] = 0;
  for (int j = 0; j < agents->size; ++j) {
    Agent* a = agents->data[j];
    int q = Max(Prio(a->prioA, info->typeA) & 0x7f, Prio(a->prioB, info->typeB) & 0x7f);
    if (q <= 5) out->data[idx->map->data[j]] = 1;
  }
}
void Caller(Index* idx, Info* info, int n, IntArray* out, AgentArray* agents) { Mark(idx, info, n, out, agents); Mark(idx + 1, info, n, out, agents); }
