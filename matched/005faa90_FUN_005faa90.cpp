// STATUS: MATCH
// DOES: [AI] Rates an area in a place search by chance, from 0 to 999, if one of its blocks has cells of the wanted zone; else gives -1.
struct RuleSet { char p[0x384]; RuleSet(const RuleSet& o); int ResolveDamageCode(unsigned id, const unsigned& flags) const; };
extern "C" __declspec(dllimport) int __cdecl rand(void);
struct List { char pad[0x18]; RuleSet* data; __forceinline RuleSet* Get(short i) { return &data[i]; } };
struct Holder { List* list; };
struct Globals { char pad[0x3c0]; Holder* rules; };
extern Globals* g_guard;
extern const float g_k_fallback;   // 0xf0df24
struct Obj { char pad[0x20]; unsigned short* tbl; };
// FUNCTION: 005faa90
float Func(Obj* o, int idx, int a3, int a4, const unsigned& flags, unsigned id) {
    unsigned short k = o->tbl[idx];
    if (k != 0xffff) {
        RuleSet rs(g_guard->rules->list->data[(short)k]);
        if (rs.ResolveDamageCode(id, flags) != -1)
            return (float)(rand() % 1000);
    }
    return g_k_fallback;
}
