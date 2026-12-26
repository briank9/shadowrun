// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Registers an effect or source plug-in with its two create functions under a key from type, company and number; returns 2 when it is there already.
// NAME: Wwise::PluginTable_RegisterPlugin
struct Val8 { int v1, v2; };
struct Pair12 { int key; Val8 val; };
struct Map12 { int m_uReserved; Pair12* m_pItems; Pair12* m_pEnd;
    Pair12* Find(int key) { Pair12* it = m_pItems; Pair12* e = m_pEnd; while (it != e) { if (it->key == key) break; ++it; } return it; } Val8* Exists(int key) { Pair12* it = Find(key); if (it != m_pEnd) return &it->val; return 0; }
    Val8* Set(int key, Val8 val); };                         // 0x9cb420
extern Map12 g_map;                                          // 0x195b030
// FUNCTION: 009cb600
int __cdecl Audio_RegisterKeyIfAbsent(unsigned int type, int id, int company, int p4, int p5)
{
    int key = ((company * 0x1000 + id) * 0x10 + (type & 0xf));
    Map12& m = g_map;
    if (m.Exists(key)) return 2;
    if (!p4 || !p5) return 0x1f;
    Val8 v = { p4, p5 };
    return m.Set(key, v) ? 1 : 2;
}
