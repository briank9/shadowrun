// STATUS: 62.0% frame is 0x390 not 0x38c (cookie slot), esi/ecx arg offsets shift; GetTickCount signed div
struct RuleSet { char p[0x380]; RuleSet(const RuleSet& o); int ResolveDamageCode(unsigned id, const unsigned& flags) const; };
extern void* g_guard;
extern const float g_k_fallback;   // 0xf0df24
extern "C" __declspec(dllimport) unsigned long __stdcall GetTickCount(void);
struct Obj { char pad[0x20]; unsigned short* tbl; };
struct Frame { int a; int b; char raw[0x380]; };
inline void* operator new(unsigned int, void* p) throw() { return p; }

// FUNCTION: 005faa90
float Func(Obj* o, int idx, int a3, int a4, const unsigned& flags, unsigned id) {
    unsigned short k = o->tbl[idx];
    if (k != 0xffff) {
        char* mgr = *(char**)((char*)g_guard + 0x3c0);
        char* vt = *(char**)mgr;
        char* elem = (char*)(int)((int)(short)k * 0x384 + *(int*)(vt + 0x18));
        Frame f;
        RuleSet* rs = new (f.raw) RuleSet(*(const RuleSet*)elem);
        if (rs->ResolveDamageCode(id, flags) != -1)
            return (float)(int)(GetTickCount() % 1000);
    }
    return g_k_fallback;
}
