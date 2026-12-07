// STATUS: 77.9% loop/iterator/frame right; the high-word expression uses eax/ecx swapped and the Leave lock loads the global via eax+lea (orig) instead of ecx+add; ~55 variants (bitfields, guards, inline helpers, LTCG, volatile global) did not fix it
struct Item { char pad_0[0x2c]; volatile unsigned flags; char pad_30[0x40]; Item* obj; };
struct Cache { };
struct CacheIter {
    Cache* cache;
    int pos;
    CacheIter(Cache* c) : cache(c), pos(0) {}
    void Reset();
    Item* Next();
    void Release();
};
struct CS { void Enter(); void Leave(); };
struct Sys { char pad_0[0x130]; CS cs; };
extern Sys*  g_sys;

struct Owner {
    char pad_0[0xac];
    Cache cache;
    void SetHighWord(unsigned short v);
};

// FUNCTION: 008d5740
void Owner::SetHighWord(unsigned short v) {
    __declspec(align(8)) CacheIter it(&cache);
    it.Reset();
    for (Item* e = it.Next(); e != 0; e = it.Next()) {
        it.Release();
        Item* o = e->obj;
        if (o) {
            g_sys->cs.Enter();
            o->flags = (o->flags & 0x1f) | ((unsigned)v << 16);
            g_sys->cs.Leave();
        }
    }
}
